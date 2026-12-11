#include "Parent.h"

int main() {
    Parent* parent = new Parent(1, 2, 3);
    parent->publicParentMethod();
    //parent->privateParentMethod(); 는 자기클래스 멤버함수에서만 접근가능
    //parent->protectedParentMethod(); // 외부에서 접근 불가 (자기클래스와 자식클래스에서만 접근가능)
}
