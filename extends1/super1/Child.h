//
// Created by robin on 2026-12-29.
//

#ifndef C_STUDY_CHILD_H
#define C_STUDY_CHILD_H
#include "Parent.h"
#include <string>

class Child : public Parent{
public:
    std::string value = "child";
    void hello(); //method overriding
    void call();
};


#endif //C_STUDY_CHILD_H
