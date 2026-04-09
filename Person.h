#pragma once

#include <iostream>

// just only decleration
class clsPerson
{
private:
    int _ID;
    std::string _FirstName;
    std::string _LastName;
    std::string _FullName;
    std::string _Email;
    std::string _Phone;

public:
    clsPerson(int ID, std::string FirstName, std::string LastName, std::string Email, std::string Phone);

    // set and get proerties decleration

    // Read only ID
    int GetID();
    // First Name
    void SetFirstName(std::string FirstName);
    std::string GetFirstName();

    // Last Name
    void SetLastName(std::string LastName);
    std::string GetLastName();

    // FullName
    std::string GetFullName();
    // Email
    void SetEmail(std::string Email);
    std::string GetEmail();

    // Phone
    void SetPhone(std::string Phone);
    std::string GetPhone();

    void Print();

    void SendEmail(std::string Body, std::string Email);

    void SendSMS(std::string message);
};