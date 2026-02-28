#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iostream>
#include <iomanip>
#include <limits>


class PhoneBook
{
private:
    Contact contacts[8];
    int count;
    int index;

public:
    PhoneBook();
    void addContact();
    void searchContacts() const;
};

#endif
