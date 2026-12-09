#include "student.h"
#include "studentUni.h"
#include <memory>
#include <vector>

int main()
{
    using namespace hongyejin2649058;
    
    try{
        studentUni su{"Hong", 2649058, 100, "Engineering"};
        su.print();

        student s{su};
        s.print();
        std::cout << std::endl;

        studentUni* suptr{&su}; //슬라이스 문제 해결
        suptr->print();
        student* sptr{suptr};
        sptr->print();
        std::cout << std::endl;

        student* dsptr{ new studentUni{"Park", 2649055, 90, "Programming"} };
        dsptr->print();
    

        std::unique_ptr<student> up{std::make_unique<studentUni>("Kim", 1234567, 80, "Korean")};
        up->print();
        std::cout << std::endl;
        //studentUni를 가리키지만 student형
        //std::unique_ptr<student>

        std::vector<student> v1;
        v1.push_back(su);
        v1.push_back(s);
        for (const auto& vi : v1) 
            vi.print();
        std::cout << std::endl; //슬라이스 문제 발생
        
        std::vector<student*> v2;
        v2.push_back(suptr);
        v2.push_back(sptr);
        v2.push_back(dsptr);
        for (const auto& vi : v2)
            vi->print();
        std::cout << std::endl;

        std::vector<std::unique_ptr<student>> v3;
        v3.push_back(std::make_unique<student>("choi", 2345678, 70));
        v3.push_back(std::move(up));
        
        for (const auto& vi : v3)
            vi->print();
        std::cout << std::endl;
        
        delete dsptr;
    }
    
    catch(const myException& e)
    {   
        std::cerr << e.getMessage();
    }
    return 0;
}
