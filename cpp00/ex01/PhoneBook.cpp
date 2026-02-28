#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : count(0), index(0) {}

static std::string truncate(const std::string &str)
{
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return str;
}

void PhoneBook::addContact()
{
    std::string input;
    Contact &c = contacts[index];

    std::cout << "First name: ";
    std::getline(std::cin, input);
    c.setFirstName(input);

    std::cout << "Last name: ";
    std::getline(std::cin, input);
    c.setLastName(input);

    std::cout << "Nickname: ";
    std::getline(std::cin, input);
    c.setNickName(input);

    std::cout << "Phone number: ";
    std::getline(std::cin, input);
    c.setPhoneNumber(input);

    std::cout << "Darkest secret: ";
    std::getline(std::cin, input);
    c.setDarkestSecret(input);

    index = (index + 1) % 8;
    if (count < 8)
        count++;
}

void PhoneBook::searchContacts() const
{
    if (count == 0)
    {
        std::cout << "PhoneBook is empty\n";
        return;
    }

    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "First Name" << "|"
              << std::setw(10) << "Last Name" << "|"
              << std::setw(10) << "Nickname" << "\n";

    for (int i = 0; i < count; i++)
    {
        std::cout << std::setw(10) << i << "|"
                  << std::setw(10) << truncate(contacts[i].getFirstName()) << "|"
                  << std::setw(10) << truncate(contacts[i].getLastName()) << "|"
                  << std::setw(10) << truncate(contacts[i].getNickName()) << "\n";
    }

    std::cout << "Enter index: ";
    int i;
    if (!(std::cin >> i))
    {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid index\n";
        return;
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    if (i < 0 || i >= count)
    {
        std::cout << "Invalid index\n";
        return;
    }
    std::cout << "First name: " << contacts[i].getFirstName() << "\n";
    std::cout << "Last name: " << contacts[i].getLastName() << "\n";
    std::cout << "Nickname: " << contacts[i].getNickName() << "\n";
    std::cout << "Phone number: " << contacts[i].getPhoneNumber() << "\n";
    std::cout << "Darkest secret: " << contacts[i].getDarkestSecret() << "\n";
}
