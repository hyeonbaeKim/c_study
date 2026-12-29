//
// Created by robin on 2026-12-29.
//

#include "ClassC.h"

#include <iostream>

ClassC::ClassC() : ClassB(10,20) {
    //super(10,20);
    std::cout << "ClassC constructor" << std::endl;
}

ClassC::ClassC(int a) : ClassB(a) {

}

ClassC::ClassC(int a, int b) : ClassB(a,b) {

}

