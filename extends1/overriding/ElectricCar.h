//
// Created by robin on 2026-12-29.
//

#ifndef C_STUDY_ELECTRICCAR_H
#define C_STUDY_ELECTRICCAR_H
#include "Car.h"


class ElectricCar : public Car {
public:
    void move(); //메서드 오버라이딩, 재정의
    void charge();
};


#endif //C_STUDY_ELECTRICCAR_H
