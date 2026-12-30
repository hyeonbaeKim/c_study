//
// Created by robin on 2026-12-10.
//

#ifndef C_STUDY_ABSTRACTANIMAL_H
#define C_STUDY_ABSTRACTANIMAL_H

/*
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
