#include "eBook.h"
#include <memory>
#include <vector>

int main()
{
    using namespace KimJueun2649073;
    // 4. main.cpp: 테스트

    // -slicing problem
    // 클래스3 객체를 원하는 값으로 초기화하여 선언한 후 print함수 호출
    // 클래스1 객체를 클래스3 객체로 초기화하여 선언한 후 print함수 호출
    std::cout << "slicing problem\n";
    eBook e{"programing",1,30000,80};
    e.print();
    book b{e}; 
    b.print();
    std::cout << std::endl;

    // -slicing problem defeated (pointer)
    // 클래스3 객체를 가리키는 포인터변수 선언한 후 print함수 호출
    // 클래스1을 가리키는 포인터변수를 선언, 
    // 클래스3 객체를 가리키는 포인터변수를 할당 후 print함수 호출
    std::cout << "slicing problem defeated (pointer)\n";
    eBook* ePtr{&e}; ePtr->print();
    book* bPtr {ePtr}; bPtr->print();
    std::cout << std::endl;    

    // -slicing problem defeated (dynamic)
    // 클래스1을 가리키는 포인터변수를 선언, 클래스3으로 동적할당, 
    //print함수 호출, 동적할당 해제
    std::cout << "slicing problem defeated (dynamic)\n";
    book* dbPtr{new eBook{"Engineering",2,20000,90}}; dbPtr->print();
    std::cout << std::endl;

    // -slicing problem defeated (smart pointer)
    // 스마트포인터로도 테스트
    std::cout << "slicing problem defeated (smart pointer)\n";
    std::unique_ptr<book> up{std::make_unique<eBook>("C++",3,30000, 70)};
    up->print();
    std::cout << std::endl;

    // std::vector로도 테스트 (포인터변수, 동적할당, 스마트포인터)
    // 클래스1 객체형 std::vector를 선언하고 
    // 첫번째에는 클래스1형, 두번째에는 클래스3형을 넣어준 후
    // 각각 print함수 호출
    std::cout << "slicing problem in vector\n";
    std::vector<book> v1;
    v1.push_back(book{"title1",4,40000});
    v1.push_back(e); for (const auto& vi:v1) vi.print();
    std::cout << std::endl;

    std::cout << "slicing problem defeated (std::vector<book*>)\n";
    std::vector<book*> vp1;
    vp1.push_back(ePtr);
    vp1.push_back(bPtr);
    vp1.push_back(dbPtr);
    for (const auto& vp1i:vp1) vp1i->print();
    delete dbPtr;
    std::cout << std::endl;  

    std::cout << "slicing problem defeated (std::vector<std::unique_ptr<book>>)\n";
    std::vector<std::unique_ptr<book>> v2;
    v2.push_back(std::move(up));
    for (const auto& v2i:v2) v2i->print();


    return 0;
}

