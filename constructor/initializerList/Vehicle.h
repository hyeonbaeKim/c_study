//
// Created by robin on 2026-11-19.
//

#ifndef C_STUDY_VEHICLE_H
#define C_STUDY_VEHICLE_H
#include <string>

class Car {
public:
    explicit Car(std::string carName);
};

class Engine {
private:
    int power;

public:
    explicit Engine(int power);
};

class Person {
public:
    explicit Person(std::string name);
};

class KoreanCar : public Car {
private:
    Engine engine;
    Person* person; // Person 객체를 소유하지 않는 포인터

public:
    KoreanCar(int power, std::string name, Person* person);
    Person* getPerson() const;
};


#endif //C_STUDY_VEHICLE_H
