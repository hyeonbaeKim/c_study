//
// Created by robin on 2026-12-29.
//

#include "Child.h"

#include <iostream>
#include <ostream>

void Child::hello() {
    std::cout << "child.hello()" << std::endl;
}

void Child::call() {
    std::cout << "this->value = " << this->value << std::endl; //this->는 생략가능 자바는 this.value
    std::cout << "Parent::value = " << Parent::value << std::endl; //자바는 super.value

    std::cout << "this->hello()" << std::endl; //this.hello();
    this->hello();
    std::cout << "Parent::hello()" << std::endl; //super.hello();
    Parent::hello();
}
