//
// Created by robin on 2026-12-10.
//

#ifndef C_STUDY_ABSTRACTANIMAL_H
#define C_STUDY_ABSTRACTANIMAL_H

/*
앞서 ex3에서 move마저도 추상메서드로 만든다고 가정해보자.
순수추상클래스란 이렇게 클래스의 모든 메서드가 추상메서드인 클래스를 말한다. ---> 자바에선 인터페이스다 !
역시나 객체생성불가
모든 메서드 재정의 필요

public abstract class AbstractAnimal {
    public abstract void sound();
    public abstract void move();
    //자식클래스는 이제 sound, move 모두 메서드 오버라이딩 해야한다.
}
 */

/*
 c++에서는 virtual키워드들어가면 순수virtual아닌이상 강제는 아닌데 자식클래스에서 재정의해 이 느낌이네
 java는 virtual키워드 없으니까 재정의를 부모클래스보고 잘 모르네 override키워드도 사실 안써도되고
 java는 걍 자식클래스에서 강제할때만 abstract 순수추상함수쓴다
 */

class AbstractAnimal {
public:
    virtual void sound() = 0;
    virtual void move() = 0;
    //자식클래스는 이제 sound, move 모두 반드시 메서드 오버라이딩 해야한다.
};


#endif //C_STUDY_ABSTRACTANIMAL_H
