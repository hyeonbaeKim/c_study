//
// Created by robin on 2026-12-10.
//

#include <iostream>

#include "Cat.h"
#include "Dog.h"
#include "Cow.h"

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
