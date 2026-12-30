//
// Created by robin on 2026-12-30.
//

//나의 다른 생성자 호출하는 예문 (위임생성자)

#include <iostream>
#include "ClassB.h"

int main() {
    ClassB* classB = new ClassB(10);
}