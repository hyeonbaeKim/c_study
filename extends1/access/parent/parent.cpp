//
// Created by robin on 2026-12-21.
//

#include "parent.h"
#include <iostream>

void Parent::publicMethod() {
    std::cout << "publicMethod" << std::endl;
}

void Parent::protectedMethod() {
    std::cout << "protectedMethod" << std::endl;
}

void Parent::privateMethod() {
    std::cout << "privateMethod" << std::endl;
}

void Parent::printParent() {
    std::cout << "==insde parent method==" << std::endl;
    std::cout << "publicValue is " << publicValue << std::endl;
    std::cout << "privateValue is " << privateValue << std::endl;
    std::cout << "protectedValue is " << protectedValue << std::endl;
}
