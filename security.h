#pragma once
#include <string>

class security
{
public:
    void encrypt(std::string text);
    std::string decrypt();

private:
    std::string data;
};