#include "utils.hpp"

void check_email(std::string &email) {
std::regex pattern(R"(.+@.+\..+)");

if (!std::regex_match (email,pattern))
   throw std::invalid_argument("invalid email");

}

