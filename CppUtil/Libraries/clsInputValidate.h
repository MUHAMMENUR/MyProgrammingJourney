#pragma warning(disable : 4996)
#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cstdio>
#include "clsString.h"
#include "clsDate.h"

class clsInputValidate{
    public:

    static int IsNumberBetween(int Number, int From, int To)
    {
        return (Number >= From && Number <= To);
    }

    static double IsNumberBetween(double Number, double From, double To)
    {
        return (Number >= From && Number <= To);
    }

    static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
    {
        return (clsDate::IsDate1BeforeDate2(From, Date) && clsDate::IsDate1BeforeDate2(Date, To));
    }

    static int ReadIntNumber(string Message, string ErrorMessage, int From, int To)
    {
        int Number;
        do
        {
            cout << Message;
            cin >> Number;

            if (!IsNumberBetween(Number, From, To))
                cout << ErrorMessage << endl;

        } while (!IsNumberBetween(Number, From, To));

        return Number;
    }

    static int ReadIntNumberBetween(string Message,string ErrorMessage,int From,int To)
    {
        int Number;
        do
        {
            cout << Message;
            cin >> Number;

            if (!IsNumberBetween(Number, From, To))
                cout << ErrorMessage << endl;

        } while (!IsNumberBetween(Number, From, To));

        return Number;
    }


    static double ReadDoubleNumber(string Message, string ErrorMessage, double From, double To)
    {
        double Number;
        do
        {
            cout << Message;
            cin >> Number;

            if (!IsNumberBetween(Number, From, To))
                cout << ErrorMessage << endl;

        } while (!IsNumberBetween(Number, From, To));

        return Number;
    }

    static double ReadDoubleNumberBetween(string Message, string ErrorMessage, double From, double To)
    {
        double Number;
        do
        {
            cout << Message;
            cin >> Number;

            if (!IsNumberBetween(Number, From, To))
                cout << ErrorMessage << endl;

        } while (!IsNumberBetween(Number, From, To));

        return Number;
    }


    static bool IsValidDate(clsDate Date, clsDate From, clsDate To)
    {
        return IsDateBetween(Date, From, To);
    }

    static bool IsValidDate(clsDate Date)
    {
        return (Date.Day >= 1 && Date.Day <= 31) && (Date.Month >= 1 && Date.Month <= 12) && (Date.Year >= 1900 && Date.Year <= 2100);
    }
};
         

