//
// Created by robin on 2026-12-10.
//

#include <iostream>

#include "Cat.h"
#include "Dog.h"
#include "Cow.h"


/*
 *앞서 ex3에서 move마저도 추상메서드로 만든다고 가정해보자.
순수추상클래스란 이렇게 클래스의 모든 메서드가 추상메서드인 클래스를 말한다. ---> 자바에선 인터페이스다 !
역시나 객체생성불가
모든 메서드 재정의 필요
 */
void soundAnimal(AbstractAnimal* animal) {
    std::cout << "animal sound test start" << std::endl;
    animal->sound();
    std::cout << "animal sound test end" << std::endl << std::endl;
}

void moveAnimal(AbstractAnimal* animal) {
    std::cout << "animal move test start" << std::endl;
    animal->move();
    std::cout << "animal move test end" << std::endl << std::endl;
}

int main() {
    /*
     AbstractAnimal* animal = new AbstractAnimal(); //순수가상함수있는 클래스는 객체생성불가
     */

    Dog* dog = new Dog();
    Cat* cat = new Cat();
    Cow* cow = new Cow();

    cat->sound(); //cat sound
    cat->move(); //cat move!

    soundAnimal(dog);
    soundAnimal(cat);
    soundAnimal(cow);

    moveAnimal(dog);
    moveAnimal(cat);
    moveAnimal(cow);
}
