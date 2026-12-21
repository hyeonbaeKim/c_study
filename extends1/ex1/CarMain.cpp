//
// Created by robin on 2026-12-21.
//

#include "ElectronicCar.h"
#include "GasCar.h"

int main() {
    ElectronicCar* eCar = new ElectronicCar();
    GasCar* gCar = new GasCar();

    eCar->move();
    eCar->charge();

    gCar->move();
    gCar->fillUp();

    /*
        move()기능은 동일 -> 이럴 때 상속사용하면 효과적
    */
}
