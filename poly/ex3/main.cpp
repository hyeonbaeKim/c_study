//
// Created by robin on 2026-12-09.
//

#include "ElectricCar.h"
#include "GasCar.h"


int main() {
    ElectricCar* eCar = new ElectricCar();
    eCar->move();
    eCar->openDoor();
    eCar->charge();

    GasCar *gCar = new GasCar();
    gCar->move();
    gCar->openDoor();
    gCar->fillUp();

    //move와 openDoor은 Car 부모클래스를 통해 공통으로 소유하고 charge, fillUp은 각각 소유
}