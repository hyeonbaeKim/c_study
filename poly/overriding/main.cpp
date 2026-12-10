//
// Created by robin on 2026-12-10.
//

#include "ElectricCar.h"
#include "GasCar.h"
/*
 ex3에서 move와 openDoor은 Car 부모클래스를 통해 공통으로 소유하고
 charge, fillUp, fillHydorogen은 각각 소유한다고 했는데

 ElectricCar는 상속받은 Car의 move말고 다른 move를 사용하고 싶다 -> 재정의
 */
int main() {
    ElectricCar* eCar = new ElectricCar();
    eCar->move();
    eCar->openDoor();

    GasCar* gCar = new GasCar();
    gCar->move();
    gCar->openDoor();
}