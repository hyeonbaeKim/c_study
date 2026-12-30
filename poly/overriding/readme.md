자바에서는 virtual키워드가 없어서 메서드 오버라이딩에서 꼭 기억해야 할 것은 오버라이딩 메서드가 항상 절대적인 우선권을 가진다는 것이다.
그래서 메서드 실행시킬 때 먼저 오버라이딩 된 지를 확인한다.
오버라이딩 메서드는 내려가면서 찾는다!


오버라이딩은 부모타입에서 정의한 기능을 자식타입에서 재정의한것이다. 만약 자식에서도 오버라이딩을 하고 손자에서도 오버라이딩을 하면 손자의 오버라이딩이 우선권을 갖는다.
그래서 이름도 기존 기능을 덮어 새로운 기능을 재정의 한다는 뜻의 오버라이딩이다.

Parent, Child 둘 다 value라는 멤버변수 갖지만 오버라이딩 되지 않아 각각 따로 갖고 있는다.
Parent, Child 둘 다 method()라는 메서드를 가지고 있다. Child에서 메서드를 오버라이딩 했다.

/*
자바의 메서드 오버라이딩은 c++의 virtual함수와 완전히 같다.
c++은 메서드 오버라이딩을 해도 virtual키워드를 붙여줘야하고 그렇지 않으면 그냥 숨기기 된다.
ex)
    class Base{
    public:
        void show(){}
    }

    class Derived : public Base{
        public:
            void show(){} //virtual void show(){} 아님
    }
    
    Base *b = new Derived();
    b->show(); //Base의 show출력
    */