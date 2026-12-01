//
// Created by robin on 2026-11-19.
//

#include "Vehicle.h"
#include <iostream>

Car::Car(std::string carName) {
    std::cout << "Car 생성자: " << carName << std::endl;
}

Engine::Engine(int power) : power(power) {
    std::cout << "Engine 생성자 완료" << std::endl;
}

Person::Person(std::string name) {
    std::cout << "Person 생성자: " << name << std::endl;
}


//////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
KoreanCar::KoreanCar(int power, std::string name, Person* person)
    : Car(name), // 부모 클래스와
      engine(power) {// 값으로 소유하는 멤버 객체는 반드시 초기화 리스트에서
    //KoreanCar생성자가 실행되기 전(본문들어가기전에 이미 만들어져 있어야해서)
    this->person = person;
    std::cout << "KoreanCar 생성자 완료" << std::endl;
}

Person* KoreanCar::getPerson() const {
    return person;
}

int main() {
    Person owner("Kim"); //Person은 KoreanCar가 포인팅해줘야하는 놈이라 미리 생성
    KoreanCar car(150, "Korean Car", &owner);
    std::cout << "Person 포인터 초기화: "
              << (car.getPerson() == &owner ? "완료" : "실패") << std::endl;
}

/*
 Person 생성자: Kim
 Car 생성자: Korean Car
 Engine 생성자 완료
 KoreanCar 생성자 완료
 Person 포인터 초기화: 완료
 */