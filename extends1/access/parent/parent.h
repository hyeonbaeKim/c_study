//
// Created by robin on 2026-12-21.
//

#ifndef C_STUDY_PARENT_H
#define C_STUDY_PARENT_H

class Parent {
public:
    int publicValue;
    void publicMethod();

protected:
    int protectedValue;
    void protectedMethod();

private:
    int privateValue;
    void privateMethod();

public:
    void printParent();
};

#endif // C_STUDY_PARENT_H
