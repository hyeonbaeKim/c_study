//
// Created by robin on 2026-12-21.
//

#include "child.h"

void Child::call() {
    //부모의 기능을 어디까지 갖다 쓸 수 있나? -> 내꺼에서 찾아야지 하다가 없으면 위로(부모꺼)
    publicValue = 1;
    protectedValue = 2;
    //privateValue = 3;

    //부모의 기능을 어디까지 갖다 쓸 수 있나? -> 내꺼에서 찾아야지 하다가 없으면 위로(부모꺼)
    publicMethod();
    protectedMethod();
    //privateMethod();

    printParent();
    /*
     printParent안에서는
     privateValue, privateMethod 전부 사용 가능.
     */
}
