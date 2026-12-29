//
// Created by robin on 2026-12-29.
//

#include "ClassB.h"

#include <iostream>
#include <ostream>

ClassB::ClassB(int a) : ClassA() {
    //super();
    std::cout << "ClassB::ClassB의 생성자 a = " << a << std::endl;
}

ClassB::ClassB(int a, int b) : ClassA() {
    //super();
    std::cout << "ClassB::ClassB의 생성자 a,b " << a << b << std::endl;
}
