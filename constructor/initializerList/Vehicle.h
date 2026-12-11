//
// Created by robin on 2026-11-19.
//

#ifndef C_STUDY_VEHICLE_H
#define C_STUDY_VEHICLE_H
#include <string>

class Car {
public:
    Car(std::string carName);
    virtual ~Car();
};

class Engine {
private:
    int power;

public:
    Engine(int power);
};

class Person {
public:
    Person(std::string name);
    ~Person();
};

class KoreanCar : public Car { //KoreanCar는 Car를 소유
private:
    Engine engine; //KoreanCar는 Engine을 소유
    Person* person; // 외부 Person 객체를 가리키며 소유하지 않음

public:
    KoreanCar(int enginePower, std::string carName, Person* person);
    ~KoreanCar();
    Person* getPerson() const;
};


#endif //C_STUDY_VEHICLE_H
