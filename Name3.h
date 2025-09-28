/**
 * @file Name3.h
 * @brief Declares the Name3 class, a concrete type of Users.
 *
 * This class extends Users and provides constructors
 * for creating Name3 objects with or without a password.
 *
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#ifndef NAME3_H
#define NAME3_H

#include "Users.h"
/**
 * @class Name3
 * @brief A derived class of Users.
 *
 * Represents a specific user type that can be created with
 * a default constructor or initialized with a password.
 */

class Name3 : public Users
{
public:
    /**
     * @brief Default constructor.
     */
    Name3();
    /**
     * @brief Construct a Name3 with a password.
     * @param pwd The password to assign.
     */
    Name3(const std::string &pwd);
    /**
     * @brief Destructor.
     */
    ~Name3();
};

#endif