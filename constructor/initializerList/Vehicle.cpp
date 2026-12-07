//
// Created by robin on 2026-11-19.
//

#include "Vehicle.h"
#include <iostream>

Car::Car(std::string carName) {
    std::cout << "Car 생성자: " << carName << std::endl;
}

Car::~Car() {
    std::cout << "Car 소멸자" << std::endl;
}

Engine::Engine(int power) : power(power) {
    std::cout << "Engine 생성자 완료" << std::endl;
}

Person::Person(std::string name) {
    std::cout << "Person 생성자: " << name << std::endl;
}

Person::~Person() {
    std::cout << "Person 소멸자" << std::endl;
}

KoreanCar::KoreanCar(int enginePower, std::string carName, Person* person)
    : Car(carName), // 부모 클래스는 KoreanCar 생성자 본문보다 먼저 "반드시" 초기화
      engine(enginePower), // 값으로 소유하는 멤버 객체도 본문에 들어가기 전에 "반드시" 초기화
      person(nullptr) { // 포인터 멤버는 먼저 nullptr로 초기화
    this->person = person; // main에서 만든 Person의 주소를 생성자 본문에서 저장
    std::cout << "KoreanCar 생성자 완료" << std::endl;
}

KoreanCar::~KoreanCar() {
    std::cout << "KoreanCar 소멸자" << std::endl;
}

Person* KoreanCar::getPerson() const {
    return person;
}

int main() {
    Person owner("Kim"); // KoreanCar가 가리킬 Person을 먼저 생성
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
 KoreanCar 소멸자
 Car 소멸자
 Person 소멸자
 */