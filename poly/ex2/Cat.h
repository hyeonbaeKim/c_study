//
// Created by hyeonbae kim on 2026. 11. 21..
//

#ifndef C_STUDY_CAT_H
#define C_STUDY_CAT_H
#include "Animal.h"

class Cat : public Animal {
public:
    void sound() override; //virtual을 override했단 의미
};


#endif //C_STUDY_CAT_H
