#include "Employee.h"

int main()
{

    clsEmployee Employee(10, "Ahmed", "Mohammed", "Ahmed@gmail.com", "023434543456", 2344, "Manager", "IT");

    Employee.Print(); // setting me own print method
    Employee.SendEmail("Hi", "How are you?");
    std::cout << std::endl;
    Employee.SendSMS("How are you?");

        std::cin.get();
    return 0;
}