#include <Wire.h>

#define SDA_PIN 4
#define SCL_PIN 5
#define MPU_ADDR 0x68

static float roll = 0, pitch = 0;
static uint32_t last_us;

static void mpu_write(uint8_t reg, uint8_t val) {
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(reg); Wire.write(val);
  Wire.endTransmission();
}

static void mpu_read(int16_t *ax, int16_t *ay, int16_t *az, int16_t *gx, int16_t *gy) {
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x3B);                       // ACCEL_XOUT_H
  Wire.endTransmission(false);
  Wire.requestFrom(MPU_ADDR, 14);
  *ax = Wire.read() << 8 | Wire.read();
  *ay = Wire.read() << 8 | Wire.read();
  *az = Wire.read() << 8 | Wire.read();
  Wire.read(); Wire.read();               // skip temperature
  *gx = Wire.read() << 8 | Wire.read();
  *gy = Wire.read() << 8 | Wire.read();
}

void setup() {
  Serial.begin(115200);
  Wire.begin(SDA_PIN, SCL_PIN);
  Wire.setClock(400000);
  mpu_write(0x6B, 0x00);                  // wake up
  mpu_write(0x1C, 0x00);                  // accel ±2g
  mpu_write(0x1B, 0x00);                  // gyro ±250 dps
  last_us = micros();
}

void loop() {
  int16_t ax, ay, az, gx, gy;
  mpu_read(&ax, &ay, &az, &gx, &gy);

  uint32_t now = micros();
  float dt = (now - last_us) / 1e6f;
  last_us = now;

  float acc_roll  = atan2f(ay, az) * 57.2958f;
  float acc_pitch = atan2f(-ax, sqrtf((float)ay*ay + (float)az*az)) * 57.2958f;

  // complementary filter: gyro for fast response, accel to cancel drift
  roll  = 0.96f * (roll  + (gx / 131.0f) * dt) + 0.04f * acc_roll;
  pitch = 0.96f * (pitch + (gy / 131.0f) * dt) + 0.04f * acc_pitch;

  Serial.printf("%.1f,%.1f\n", roll, pitch);
  delay(10);                              // ~100 Hz
}