//
// Created by robin on 2026-12-10.
//

#ifndef C_STUDY_ABSTRACTANIMAL_H
#define C_STUDY_ABSTRACTANIMAL_H

/*
동물클래스같이 부모클래스의 역할은 제공하지만 실제 생성되면 안되는 클래스를 추상클래스라 한다.
추상메서드는 c++의 순수가상함수처럼 자식클래스가 반드시 오버라이딩 해야하는 함수임.

public "abstract" class AbstractAnimal { //추상메서드가 1개라도 있는 클래스는 명시적으로 abstract라고 해야함
    public abstract void sound(); //추상메서드 (순수가상함수)는 바디가 없다.
    //반드시 오버라이딩 해야한다

    public void move(){ //추상메서드가 아니라 자식이 반드시 오버라이딩 하지 않아도 된다.
        //단순 상속 목적
        System.out.println("동물이 움직입니다.");
    }
}
 */

/*
 c++에서는 virtual키워드들어가면 순수virtual아닌이상 강제는 아닌데 자식클래스에서 재정의해 이 느낌이네
 java는 virtual키워드 없으니까 재정의를 부모클래스보고 잘 모르네 override키워드도 사실 안써도되고
 java는 걍 자식클래스에서 강제할때만 abstract 순수추상함수쓴다
 */

class AbstractAnimal {
public:
    virtual void sound() = 0; //반드시 재정의되야하는 추상메서드
    void move();  //추상메서드가 아니라 자식이 반드시 오버라이딩 하지 않아도 된다.
    //단순상속목적
};


#endif //C_STUDY_ABSTRACTANIMAL_H
