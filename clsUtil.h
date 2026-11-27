#pragma once
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

class clsUtil
{
public:
	enum enCharTayp {
		SmallLetter = 1,
		CapitalLetter = 2,
		SpecialCharacter = 3,
		Digit = 4
	};

	static int RandomNumber(int From, int To)
	{
		int RandNum = rand() % (To - From + 1) + From;
		return RandNum;
	}

	static char GetRandomCharacter(enCharTayp CharType)
	{
		switch (CharType)
		{
		case enCharTayp::SmallLetter:
		{
			return char(RandomNumber(97, 122));
			break;
		}
		case enCharTayp::CapitalLetter:
		{
			return char(RandomNumber(65, 90));
			break;
		}
		case enCharTayp::SpecialCharacter:
		{
			return char(RandomNumber(33, 47));
			break;
		}
		case enCharTayp::Digit:
		{
			return char(RandomNumber(48, 57));
			break;
		}
		}
	}

	static string GenerateWord(enCharTayp CharType, short Length)
	{
		string Word = "";
		for (int i = 1; i <= Length; i++)
		{
			Word += GetRandomCharacter(CharType);
		}
		return Word;
	}

	static string GenerateKey()
	{
		string Key = "";
		Key = GenerateWord(enCharTayp::CapitalLetter, 4) + "-";
		Key = Key + GenerateWord(enCharTayp::CapitalLetter, 4) + "-";
		Key = Key + GenerateWord(enCharTayp::CapitalLetter, 4) + "-";
		Key = Key + GenerateWord(enCharTayp::CapitalLetter, 4);
		return Key;
	}

	static void GenerateKeys(short NumberOfKeys)
	{
		for (int i = 1; i <= NumberOfKeys; i++)
		{
			cout << "Key [" << i << "] : " << GenerateKey() << endl;
		}
	}

	static void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
	{
		cout << "Enter number of elements : \n";
		cin >> arrLength;
		for (int i = 0; i < arrLength; i++)
		{
			arr[i] = RandomNumber(1, 100);
		}
	}

	static void Swap(int& A, int& B) {
		int Temp = A;
		A = B;
		B = Temp;
	}

	static void ShuffleArray(int arr[100], int arrLength)
	{
		for (int i = 0; i < arrLength; i++)
		{
			Swap(arr[RandomNumber(0, arrLength - 1)], arr[RandomNumber(0, arrLength - 1)]);
		}
	}

	static string EncryptText(string Text, short EncryptionKey)
	{
		for (int i = 0; i < Text.length(); i++)
		{
			Text[i] = char((int)Text[i] + EncryptionKey);
		}
		return Text;
	}

	static string DecryptionText(string Text, short EncryptionKey)
	{
		for (int i = 0; i < Text.length(); i++)
		{
			Text[i] = char((int)Text[i] - EncryptionKey);
		}
		return Text;
	}
};