//
// Created by robin on 2026-12-30.
//

#include "ClassB.h"

#include <iostream>
#include <ostream>

ClassB::ClassB(int a) : ClassB(a, 20) { //위임생성자는 본 생성자가 아니라 : ClassA() 하지 않아야한다.
    std::cout << "ClassB constructor a = " << a << std::endl;
} //위임생성자는 반드시 initializer list로 호출한다.

ClassB::ClassB(int a, int b) : ClassA() {
    std::cout << "ClassB constructor a= " << a << ", b = " << b << std::endl;
}
