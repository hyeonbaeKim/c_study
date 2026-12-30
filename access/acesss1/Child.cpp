//
// Created by robin on 2026-11-18.
//

#include "Child.h"
#include <iostream>

Child::Child(int x, int y, int z) : Parent(x,y,z){ //자식생성자에서 부모생성자는 반드시 initializer로 호출
    privateChild = 0;
    protectedChild  = 0;
    publicChild = 0;
}
void Child::childPublicMethod() {
    std::cout << "childPublicMethod" << std::endl;
    //멤버함수는 자기 클래스의 모든 것에 접근 가능
    privateChild = 1;
    protectedChild  = 2;
    publicChild = 3;
    childProtectedMethod();
    childPrivateMethod();


    //private는 상속클래스에서도 불가능.
    //privateParent = 1;
    protectedParent = 2;
    publicParent = 3;
    publicParentMethod();
    protectedParentMethod();
    //privateParentMethod();
}
void Child::childProtectedMethod() {
    std::cout << "childProtectedMethod" << std::endl;
}

void Child::childPrivateMethod() {
    std::cout << "childPrivateMethod" << std::endl;
}