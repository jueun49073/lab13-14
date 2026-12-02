#pragma once
#include "book.h"

namespace KimJueun2649073
{
    class eBook : public book
    {
        int rate;
        void testRate ()
        {
            if (rate<0 || rate>100)
            {
                std::cout << "Invalid ebook price rate\n";
                std::exit(1);
            }
        }
    public: 
        eBook (const std::string& t = "no title yet",
             int d = 1, int p = 0, int r=80)
            : book{t,d,p}, rate{r}{testRate();}

        int getRate() const {return rate;}
        void setRate(int r) 
        {
            rate=r; testRate();
        }
        int getPrice() const override
        {
            return price*rate/100;
        }
        void print(std::ostream& os=std::cout) const override
        {
            os << title << "(";
            os.width(4); os.fill('0');
            os << id << "): " << getPrice() << " won (" << rate << "% discount eBook)\n";
        }
        friend std::ostream& operator<< (std::ostream& os, const eBook& e)
        {
            e.print(os);
            return os;
        }
        friend std::istream& operator>> (std::istream& is, eBook& e)
        {
            // std::cout << "Enter book title: ";
            // std::getline(is >> std::ws, title);//std::cin >> title;
            // std::cout << "Enter book id: ";
            // is >> id; testID();
            // std::cout << "Enter book price: ";
            // is >> price; testPrice();
            e.input(is);
            std::cout << "Enter eBook rate: ";
            is >> e.rate; e.testRate();
            return is;
        }
    };
}

// 3. 클래스3.h: 클래스1을 공개적으로 상속하는 클래스3 정의
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 
// private 
// -멤버 추가
// -추가한 멤버의 조건이 맞지 않을 경우 프로그램 종료하는 test멤버함수
// public 멤버함수
// -생성자: 모든 멤버변수 초기화, 기본값 설정, 클래스1 생성자 호출, test멤버함수 호출
// -접근함수들: 추가한 멤버 get, set함수
// -print(재정의)
// -출력연산자<<
// -입력연산자>>