#pragma once
#include <exception>
#include <string>

namespace hongyejin2649058
{
    class myException : public std::exception
    {
        std::string message;
    public: 
        myException(const std::string& m = "exception message")
        :message{m}{}
        
        const std::string& getMessage() const {return message;}
    };
}