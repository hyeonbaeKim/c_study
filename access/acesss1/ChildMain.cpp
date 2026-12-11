#include "Child.h"
#include <iostream>

int main() {
    /*
         Child* child = new Child(0,0,0); 이렇게 객체 생성하든
         Child child(0,0,0); 이렇게 객체생성하든 둘 다 Parent + Child 객체하나가 만들어지는데
         . or -> 통해서 접근시 일단 Child클래스에 접근한다.
    */

    Child* child = new Child(0,0,0);
    //child클래스 찾기
    child->publicChild  = 3; //public은 어디서나 접근 가능
    //child->protectedChild  =2; //protected는 자신과 상속 클래스내부에서만 접근가능
    //child->privateChild  = 1 ; //private는 자기클래스내부에서만 접근가능

    child->childPublicMethod(); //public은 어디서나 접근 가능
    //child->childProtectedMethod(); //protected는 자기클래스와 상속 클래스내부에서만 접근 가능
    //child->childPrivateMethod(); //private는 자기클래스내부에서만 접근가능

    //child클래스 먼저 찾고 없으면 Parent클래스로
    child->publicParentMethod(); //public은 어디서나 접근 가능
    //child->protectedParentMethod(); ///protected는 자기클래스와 상속 클래스내부에서만 접근 가능
    //child->privateParentMethod();//private는 자기클래스내부에서만 접근가능
}
