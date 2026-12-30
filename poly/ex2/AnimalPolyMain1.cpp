//
// Created by hyeonbae kim on 2026. 11. 21..
//

#include "Animal.h"
#include "Cow.h"
#include "Dog.h"
#include "Cat.h"


/*
 poly/ex1 코드는 `Animal` 상속 구조가 아니라 `Dog`, `Cat`, `Cow`를 각각 직접 호출하는 예제라서,
 거기서는 `virtual`을 통한 재정의 동작을 비교하지 않습니다.
 poly/ex2 에서는 `Cat`, `Dog`, `Cow`가 `Animal`을 상속하고 `Animal*`로 `sound()`를 호출합니다.
 */
void soundAnimal(Animal* animal) { //부모는 자식을 담을 수 있다.
    animal->sound();
}

int main() {
    Dog* dog = new Dog();
    Cat* cat = new Cat();
    Cow* cow = new Cow();

    soundAnimal(cat); //Cat::sound()
    soundAnimal(cow); //Cow::sound
    soundAnimal(dog); //Dog::sound()

    /*
   다형성 덕분에 이후에 동물을 추가해도 가령 elepant, 이후에 soundAnimal함수를 재활용할 수 있다. soundAnimal(elepant)
   물론 다형성을 사용하기 위해 새로운 동물은 Animal을 상속받아야한다.
    */
    return 0;
}


