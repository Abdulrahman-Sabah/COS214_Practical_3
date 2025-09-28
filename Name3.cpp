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

#include "Name3.h"

/**
 * @brief Default constructor.
 */
Name3::Name3() : Users("Name3", "pw3") {}
/**
 * @brief Construct a Name3 with a password.
 * @param pwd The password to assign.
 */

Name3::Name3(const std::string &pwd) : Users("Name3", pwd) {}

/**
 * @brief Destructor.
 */
Name3::~Name3() {}
