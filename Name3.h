#ifndef NAME3_H
#define NAME3_H

#include "Users.h"

class Name3 : public Users {
public:
    Name3();
    Name3(const std::string& pwd);
    ~Name3();
};

#endif