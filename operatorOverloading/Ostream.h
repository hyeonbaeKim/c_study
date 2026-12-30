//
// Created by robin on 2026-11-17.
//

#ifndef C_STUDY_OSTREAM_H
#define C_STUDY_OSTREAM_H


class Ostream {
public:
    const Ostream& operator<< (int i) const;
    const Ostream& operator<< (const char* s) const;
    const Ostream& operator<< (float f) const;
    const Ostream& operator<< ( void(*fp)() ) const;

    /*
     앞의 `const` — `const Ostream&`: 반환값이 `Ostream` 객체에 대한 상수 참조입니다.
     반환된 객체를 통해 수정할 수 없습니다. `&`로 참조를 반환하므로 객체 복사도 하지 않습니다.

     뒤의 `const` — `(...) const`: 멤버 함수가 호출 대상인 `*this`를 수정하지 않는다는 뜻입니다.
     “`*this`의 멤버를 바꾸지 않는다”는 건 `cout` 안에 저장된 변수 값을 바꾸지 않는다는 뜻이에요. 예를 들어:

        class Ostream {
            int count = 0;

            void print() const {
                // count++; // 오류: const 함수에서는 객체의 멤버를 바꿀 수 없음
                printf("hello"); // 가능: 객체가 아닌 콘솔에 출력
            }
        };
     현재 구현처럼 `printf`만 하고 `*this`의 멤버를 바꾸지 않는다면 뒤의 `const`가 가능합니다.

     일반적인 출력 스트림처럼 객체 내부 상태를 변경하는 연산자라면
     보통 `Ostream& operator<<(int i);`처럼 반환형과 멤버 함수에서 `const`를 빼고,
     상태를 바꾸지 않는 스트림 객체도 받을 수 있게 합니다.
     */
};

void endl();

#endif //C_STUDY_OSTREAM_H
