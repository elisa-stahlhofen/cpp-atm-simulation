#include "security.h"

void security::encrypt(std::string text)
{
    data = text;
}

std::string security::decrypt()
{
    return data;
}