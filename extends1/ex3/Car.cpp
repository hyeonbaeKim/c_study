//
// Created by robin on 2026-12-28.
//

#include "Car.h"

#include <iostream>

void Car::move () {
    std::cout << "Car::move()" << std::endl;
}

//공통기능추가
void Car::openDoor() {
    std::cout << "Car::openDoor()" << std::endl;
}

