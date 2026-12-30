#ifndef C_STUDY_FRIEND_H
#define C_STUDY_FRIEND_H

/*
 friend키워드는 private를 외부에 여는 키워드다.
 */

class A {
private:
    void a_private_func(){}
    int a_private_num;

public:
    friend class B; //class B는 날 사용할 수 있어!

    friend void func(); // void func()는 날 사용할 수 있어!
};

class B {
public:
    void b_public_func();
};

void func();

#endif //C_STUDY_FRIEND_H
