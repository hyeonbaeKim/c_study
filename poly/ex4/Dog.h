//
// Created by robin on 2026-12-10.
//

#ifndef C_STUDY_DOG_H
#define C_STUDY_DOG_H
#include "AbstractAnimal.h"


class Dog : public AbstractAnimal{
public:
    void sound() override;
    void move() override;
};


#endif //C_STUDY_DOG_H
