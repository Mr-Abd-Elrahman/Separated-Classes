#include "Employee.h"
#include "Person.h"

// in the cpp file we pass data through Employee to clsPerson

clsEmployee::clsEmployee(int ID, std::string FirstName, std::string LastName, std::string Email, std::string Phone, float Salary, std::string Title, std::string Department)
    : clsPerson(ID, FirstName, LastName, Email, Phone)
{
    _Salary = Salary;
    _Title = Title;
    _Department = Department;
}

// Set and get properties

// Salary
void clsEmployee::SetSalary(float Salary)
{
    _Salary = Salary;
}
float clsEmployee::GetSalary()
{
    return _Salary;
}

// Title
void clsEmployee::SetTitle(std::string Title)
{
    _Title = Title;
}
std::string clsEmployee::GetTitle()
{
    return _Title;
}

void clsEmployee::SetDepartment(std::string Department)
{
    _Department = Department;
}
std::string clsEmployee::GetDepartment()
{
    return _Department;
}

void clsEmployee::Print()
{
    // Remember that you can't reach private members from the super calss
    // You can just reach Protected and public members
    std::cout << "Info :";
    std::cout << "\n------------------------------------";
    std::cout << "\nID         : " << GetID();
    std::cout << "\nFirst Name : " << GetFirstName();
    std::cout << "\nLast Name  : " << GetLastName();
    std::cout << "\nFull Name  : " << GetFullName();
    std::cout << "\nEmail      : " << GetEmail();
    std::cout << "\nPhone      : " << GetPhone();
    // sub class private data members
    std::cout << "\nTitel      : " << _Title;
    std::cout << "\nDepartment : " << _Department;
    std::cout << "\nSalary     : " << _Salary;
    std::cout << "\n------------------------------------\n";
}