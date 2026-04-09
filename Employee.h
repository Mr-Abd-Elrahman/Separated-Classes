#pragma once
#include "Person.h"

class clsEmployee : public clsPerson
{

private:
    float _Salary;
    std::string _Title;
    std::string _Department;

public:
    // note : we will make the passing of the constructor members of the derived class int cpp file not here
    clsEmployee(int ID, std::string FirstName, std::string LastName, std::string Email, std::string Phone, float Salary, std::string Title, std::string Department);

    // set and get properties

    // Salary
    void SetSalary(float Salary);
    float GetSalary();

    // Title
    void SetTitle(std::string Title);
    std::string GetTitle();

    // Department
    void SetDepartment(std::string Department);
    std::string GetDepartment();

    void Print();
};