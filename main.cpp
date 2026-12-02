#include "eBook.h"
#include <memory>
#include <vector>

int main()
{
    using namespace KimJueun2649073;

    eBook e{"programing",1,30000,80}; e.print();
    book b{e}; b.print();
    std::cout << std::endl;

    eBook* ePtr{&e};
    ePtr->print();
    book* bPtr{ePtr};
    bPtr->print();
    std::cout << std::endl;

    book* dbPtr{new eBook{"Engineering",2,20000,90}}; dbPtr->print();
    //delete dbPtr;
    std::cout << std::endl;

    std::unique_ptr<book> up {std::make_unique<eBook>("C++",3,30000,70)};
    up->print();
    std::cout << std::endl;

    std::vector<book*> v1;
    v1.push_back(ePtr);
    v1.push_back(bPtr);
    v1.push_back(dbPtr);
    for (const auto& vi: v1) vi->print();
    std::cout << std::endl;
    delete bPtr;

    std::vector<std::unique_ptr<book>> v2;
    v2.push_back(std::move(up));
    for (const auto& vi: v2) vi->print();

    return 0;
}