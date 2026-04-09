#include "Person.h"

clsPerson::clsPerson(int ID, std::string FirstName, std::string LastName, std::string Email, std::string Phone)
{
    _FirstName = FirstName;
    _LastName = LastName;
    _Email = Email;
    _Phone = Phone;
}

// set and get proerties decleration

// First Name
void clsPerson::SetFirstName(std::string FirstName)
{
    _FirstName = FirstName;
}
std::string clsPerson::GetFirstName()
{
    return _FirstName;
}

// ID
int clsPerson::GetID()
{
    return _ID;
}
// Last Name
void clsPerson::SetLastName(std::string LastName)
{
    _LastName = LastName;
}
std::string clsPerson::GetLastName()
{
    return _LastName;
}
// Full Name
std::string clsPerson::GetFullName()
{
    return _FirstName + " " + _LastName;
}
//  Email
void clsPerson::SetEmail(std::string Email)
{
    _Email = Email;
}
std::string clsPerson::GetEmail()
{
    return _Email;
}

// Phone
void clsPerson::SetPhone(std::string Phone)
{
    _Phone = Phone;
}
std::string clsPerson::GetPhone()
{
    return _Phone;
}

void clsPerson::Print()
{
    std::cout << "Info :\n";
    std::cout << "\n------------------------------------\n";
    std::cout << "\nID         : " << _ID;
    std::cout << "\nFirst Name : " << _FirstName;
    std::cout << "\nLast Name  : " << _LastName;
    std::cout << "\nFull Name  : " << GetFullName();
    std::cout << "\nEmail      : " << _Email;
    std::cout << "\nPhone      : " << _Phone;
    std::cout << "\n------------------------------------\n";
}

void clsPerson::SendEmail(std::string Subject, std::string Body)
{
    std::cout << "\nThe following message sent successfully to email : " << _Email;
    std::cout << "\nSubject : " << Subject;
    std::cout << "\nBody : " << Body;
}

void clsPerson::SendSMS(std::string message)
{
    std::cout << "\nThe following SMS sent successfully to phone : " << _Phone << std::endl;

    std::cout << message << std::endl;
}