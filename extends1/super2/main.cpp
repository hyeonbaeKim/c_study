//
// Created by robin on 2026-12-29.
//

/*
 부모 부분은 자식 생성자 본문보다 항상 먼저 생성돼요.
 다만 : ClassA() 를 매번 적을 필요는 없습니다.
 부모에 기본 생성자가 있으면 자동 호출되고,
 기본 생성자가 없거나 특정 부모 생성자를 골라야 할 때 초기화 목록에 명시해야 해요.
 */

#include "ClassC.h"

int main() {
 ClassC* classC = new ClassC();
 /*호출은 ClassC의 생성자 호출하지만 실행되는 순서는
       ClassA::ClassA()
       ClassB::ClassB의 생성자 a,b 1020
       ClassC constructor
*/
}
