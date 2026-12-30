//
// Created by hyeonbae kim on 2026. 11. 18..
//

#ifndef C_STUDY_DEEPCOPY_H
#define C_STUDY_DEEPCOPY_H

#include <iostream>
class DeepCopy {
private:
    int n;
    int* m; //멤버변수로 포인터있으면 deepCopy문제로 인해 생성자 직접구현해야한다.
public:
    DeepCopy(int n);
    DeepCopy(const DeepCopy& deepCopy);
    ~DeepCopy();
};

#endif //C_STUDY_DEEPCOPY_H
