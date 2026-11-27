#include <iostream>
#include "Libraries/clsDate.h"
#include "Libraries/clsInputValidate.h"
int main()  

{

    cout <<clsInputValidate::IsNumberBetween(5, 1, 10) << endl;
    cout<< clsInputValidate::IsNumberBetween(5.5, 1.0, 10.0) << endl;


    cout<< clsInputValidate::IsDateBetween(clsDate(15, 5, 2023), clsDate(1, 1, 2023), clsDate(31, 12, 2023)) << endl;

    cout<< clsInputValidate::IsDateBetween(clsDate(15, 5, 2024), clsDate(2, 15, 2024), clsDate(31, 12, 2024)) << endl;

    cout<< "Please Enter a number:\n";
    int Number= clsInputValidate::ReadIntNumber("Enter a number between 1 and 10: ", "Invalid number, please try again.", 1, 10);
    cout<< "You entered: " << Number << endl;

    cout<<"Please Enter a number between 1 and 10:\n";
    int NumberBetween= clsInputValidate::ReadIntNumberBetween("Enter a number between 1 and 10: ", "Invalid number, please try again.", 1, 10);
    cout<< "You entered: " << NumberBetween << endl;


    cout<< "Please Enter a double number:\n";
    double DoubleNumber= clsInputValidate::ReadDoubleNumber("Enter a double number between 1.0 and 10.0: ", "Invalid number, please try again.", 1.0, 10.0);
    cout<< "You entered: " << DoubleNumber << endl;

    cout<<"Please Enter a double number between 1.0 and 10.0:\n";
    double DoubleNumberBetween= clsInputValidate::ReadDoubleNumberBetween("Enter a double number between 1.0 and 10.0: ", "Invalid number, please try again.", 1.0, 10.0);
    cout<< "You entered: " << DoubleNumberBetween << endl;


    cout<<clsInputValidate::IsValidDate(clsDate(222,2,2023)) << endl;
  
}