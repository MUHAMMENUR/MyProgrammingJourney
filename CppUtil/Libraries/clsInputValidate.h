#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cstdio>
#include <limits>
#include "clsString.h"
#include "clsDate.h"

using namespace std;

class clsInputValidate
{
public:

    static bool IsNumberBetween(int Number, int From, int To)
    {
        return (Number >= From && Number <= To);
    }

    static bool IsNumberBetween(double Number, double From, double To)
    {
        return (Number >= From && Number <= To);
    }

    static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
    {
        if ((clsDate::IsDate1AfterDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
            && (clsDate::IsDate1BeforeDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To)))
        {
            return true;
        }

        if ((clsDate::IsDate1AfterDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
            && (clsDate::IsDate1BeforeDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From)))
        {
            return true;
        }

        return false;
    }

    static int ReadIntNumber(string ErrorMessage = "Invalid Number, Enter again\n")
    {
        int Number = 0;
        while (!(cin >> Number))
        {
            if (cin.eof())
                return 0;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << ErrorMessage;
        }
        return Number;
    }

    static int ReadIntNumber(string Message, string ErrorMessage, int From, int To)
    {
        int Number = 0;
        do
        {
            cout << Message;
            Number = ReadIntNumber(ErrorMessage + "\n");

            if (!IsNumberBetween(Number, From, To))
                cout << ErrorMessage << endl;

        } while (!IsNumberBetween(Number, From, To));

        return Number;
    }

    static int ReadIntNumberBetween(int From, int To, string ErrorMessage = "Number is not within range, Enter again:\n")
    {
        int Number = ReadIntNumber();
        while (!IsNumberBetween(Number, From, To))
        {
            cout << ErrorMessage;
            Number = ReadIntNumber();
        }
        return Number;
    }

    static int ReadIntNumberBetween(string Message, string ErrorMessage, int From, int To)
    {
        return ReadIntNumber(Message, ErrorMessage, From, To);
    }

    static float ReadFloatNumber(string ErrorMessage = "Invalid Number, Enter again\n")
    {
        float Number = 0.0f;
        while (!(cin >> Number))
        {
            if (cin.eof())
                return 0.0f;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << ErrorMessage;
        }
        return Number;
    }

    static double ReadDoubleNumber(string ErrorMessage = "Invalid Number, Enter again\n")
    {
        double Number = 0.0;
        while (!(cin >> Number))
        {
            if (cin.eof())
                return 0.0;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << ErrorMessage;
        }
        return Number;
    }

    static double ReadDoubleNumber(string Message, string ErrorMessage, double From, double To)
    {
        double Number = 0.0;
        do
        {
            cout << Message;
            Number = ReadDoubleNumber(ErrorMessage + "\n");

            if (!IsNumberBetween(Number, From, To))
                cout << ErrorMessage << endl;

        } while (!IsNumberBetween(Number, From, To));

        return Number;
    }

    static double ReadDoubleNumberBetween(double From, double To, string ErrorMessage = "Number is not within range, Enter again:\n")
    {
        double Number = ReadDoubleNumber();
        while (!IsNumberBetween(Number, From, To))
        {
            cout << ErrorMessage;
            Number = ReadDoubleNumber();
        }
        return Number;
    }

    static double ReadDoubleNumberBetween(string Message, string ErrorMessage, double From, double To)
    {
        return ReadDoubleNumber(Message, ErrorMessage, From, To);
    }

    static bool IsValidDate(clsDate Date, clsDate From, clsDate To)
    {
        return IsDateBetween(Date, From, To);
    }

    static bool IsValidDate(clsDate Date)
    {
        return clsDate::IsValidDate(Date);
    }

    static string ReadString()
    {
        string S1 = "";
        getline(cin >> ws, S1);
        return S1;
    }
};
