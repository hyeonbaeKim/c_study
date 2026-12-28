//
// Created by robin on 2026-12-28.
//

/*
모든 차량에 openDoor()기능을 추가해야 한다.
새로운 HybrogenCar를 추가해야한다.
HybrogenCar는 fillHydrogen() 기능을 통해 수소차를 충전할 수 있다.
*/

#include "ElectricCar.h"
#include "GasCar.h"
#include "HydrogenCar.h"

int main() {
    ElectricCar* eCar = new ElectricCar();
    eCar->move(); //상속으로 처리
    eCar->openDoor(); //상속으로 처리
    eCar->charge();

    GasCar *gCar = new GasCar();
    gCar->move(); //상속으로 처리
    gCar->openDoor(); // 상속으로 처리
    gCar->fillUp();

    HydrogenCar* hCar = new HydrogenCar();
    hCar->move(); //상속으로 처리
    hCar->openDoor(); //상속으로 처리
    hCar->fillHydrogen();

}
