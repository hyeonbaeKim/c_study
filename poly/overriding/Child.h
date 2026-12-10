//
// Created by robin on 2026-12-10.
//

#ifndef C_STUDY_CHILD_H
#define C_STUDY_CHILD_H

#include <string>

#include "Parent.h"

class Child : public Parent {
public:
    std::string value = "Child";

public:
    void method() override;
};


#endif //C_STUDY_CHILD_H
