#pragma once

#include <Arduino.h>
#include <helpers/ESP32Board.h>

class XiaoWaS3Board : public ESP32Board {
public:
  XiaoWaS3Board() { }

  const char* getManufacturerName() const override {
    return "XiaoWa S3 E22P";
  }
};
