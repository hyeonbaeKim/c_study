//
// Created by robin on 2026-12-29.
//

/*
부모 타입의 기능을 자식에서는 다르게 재정의 할 수 있다.
자동차의 경우 Car.move()라는 기능이 있다. 이 기능은 단순히 차를 이동합니다만 출력한다.
전기차의 경우 보통 더 빠르게 때문에 전기차가 move를 호출하는 경우 전기차를 빠르게 이동합니다.라고 출력을 변경하고 싶다.
이렇게 부모에게서 상속받은 기능을 자식이 재정의 하는것을 "매서드 오버라이딩"이라고 한다.
*/

#include "ElectricCar.h"
#include "GasCar.h"

int main() {
    ElectricCar* eCar = new ElectricCar(); //Car와 ElectricCar가 각각 생성된 객체에서 ElectricCar를 가리킴
    eCar->move(); //여기는 ElectricCar에 move가 재정의되어있으므로 ElectricCar의 move가 실행된다.
    eCar->openDoor(); //ElectricCar에 openDoor가 없으므로 Car로 올라가서 찾는다.

    GasCar *gCar = new GasCar(); //Car와 GasCar가 각각 생성된 객체에서 GasCar를 가리킴
    gCar->move(); //GasCar에 move가 없으므로 Car로 올라가서 찾는다.
    gCar->openDoor(); //GasCar에 openDoor 없으므로 Car로 올라가서 찾는다.
    gCar->fillUp(); //GasCar에 fillUp 있으므로 실행한다.
}
