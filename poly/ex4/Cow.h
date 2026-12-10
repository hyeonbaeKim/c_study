//
// Created by robin on 2026-12-10.
//

#ifndef C_STUDY_COW_H
#define C_STUDY_COW_H
#include "AbstractAnimal.h"


class Cow : public AbstractAnimal{
public:
    void sound() override;
    void move() override;
};


#endif //C_STUDY_COW_H
