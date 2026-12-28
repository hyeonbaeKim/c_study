//
// Created by robin on 2026-12-28.
//

#include "ElectricCar.h"
#include "GasCar.h"

int main() {
    ElectricCar *eCar = new ElectricCar();
    /*
        eCar가 갖는 참조값은 x001하나지만 실제로 그 안에서는 Car와 ElectricCar라는 두가지 클래스가 공존
        상속이라해서 단순히 부모의 필드와 메서드만 물려받는게 아니라 부모의 클래스도 함께 포함해서 생성된다.
        외부에서 볼 때는 하나의 인스턴스(ElectricCar)가 생성되는 것 같지만 내부에는 ElectricCar와 Car가 공존
    */

    eCar->charge();
    //ElectricCar에서 charge를 찾는다.

    eCar->move();
    //ElectricCar에서 move를 찾는다. 없네? Car에서 찾는다.
    /*상속관계에서는 자식타입에 해당기능이 없으면 부모타입으로 올라가서 찾는다.*/

    GasCar *gCar = new GasCar(); //GasCar뿐만 아니라 상속관계에 있는 Car까지 함께 포함해서 인스턴스 생성
    gCar->move();
    gCar->fillUp();
}
