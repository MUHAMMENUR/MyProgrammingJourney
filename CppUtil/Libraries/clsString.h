


#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

class clsString 
{

private:
    string _Value;

public:

    clsString()
    {
       _Value = "";
    }

    clsString(string Value)
    {
        _Value = Value;
    }

    void SetValue(string Value) {
        _Value = Value;
    }

    string GetValue() const {
        return _Value;
    }

#ifdef _MSC_VER
    __declspec(property(get = GetValue, put = SetValue)) string Value;
#else
    string& Value = _Value;

    clsString(const clsString& other) : _Value(other._Value) {}
    clsString& operator=(const clsString& other) {
        if (this != &other) {
            _Value = other._Value;
        }
        return *this;
    }
#endif

   
    static short Length(string S1)
    {
        return static_cast<short>(S1.length());
    }

    short Length() const
    {
        return static_cast<short>(_Value.length());
    }

   static short CountWords(string S1)
    {

        string delim = " "; // delimiter  
        short Counter = 0;
        size_t pos = 0;
        string sWord; // define a string variable  

        // use find() function to get the position of the delimiters  
        while ((pos = S1.find(delim)) != std::string::npos)
        {
            sWord = S1.substr(0, pos); // store the word   
            if (sWord != "")
            {
                Counter++;
            }

            //erase() until positon and move to next word.
            S1.erase(0, pos + delim.length());
        }

        if (S1 != "")
        {
            Counter++; // it counts the last word of the string.
        }

        return Counter;

    }

    short CountWords() const
    {
        return CountWords(_Value);
    }

    static string  UpperFirstLetterOfEachWord(string S1)
    {

        bool isFirstLetter = true;

        for (size_t i = 0; i < S1.length(); i++)
        {

            if (S1[i] != ' ' && isFirstLetter)
            {
                S1[i] = static_cast<char>(toupper(static_cast<unsigned char>(S1[i])));

            }

            isFirstLetter = (S1[i] == ' ' ? true : false);

        }

        return S1;
    }

    void  UpperFirstLetterOfEachWord()
    {
        // no need to return value , this function will directly update the object value  
       _Value = UpperFirstLetterOfEachWord(_Value);
    }

   static string  LowerFirstLetterOfEachWord(string S1)
    {

        bool isFirstLetter = true;

        for (size_t i = 0; i < S1.length(); i++)
        {

            if (S1[i] != ' ' && isFirstLetter)
            {
                S1[i] = static_cast<char>(tolower(static_cast<unsigned char>(S1[i])));

            }

            isFirstLetter = (S1[i] == ' ' ? true : false);

        }

        return S1;
    }

    void  LowerFirstLetterOfEachWord()
    {

       
        // no need to return value , this function will directly update the object value  
        _Value = LowerFirstLetterOfEachWord(_Value);
    }
    
   static string  UpperAllString(string S1)
    {
        for (size_t i = 0; i < S1.length(); i++)
        {
            S1[i] = static_cast<char>(toupper(static_cast<unsigned char>(S1[i])));
        }
        return S1;
    }

   void  UpperAllString()
   {
       _Value = UpperAllString(_Value);
   }

   static string  LowerAllString(string S1)
    {
        for (size_t i = 0; i < S1.length(); i++)
        {
            S1[i] = static_cast<char>(tolower(static_cast<unsigned char>(S1[i])));
        }
        return S1;
    }

   void  LowerAllString()
    {
        _Value = LowerAllString(_Value);
    }

   static char  InvertLetterCase(char char1)
    {
        unsigned char uch = static_cast<unsigned char>(char1);
        return isupper(uch) ? static_cast<char>(tolower(uch)) : static_cast<char>(toupper(uch));
    }

   static string  InvertAllLettersCase(string S1)
   {
       for (size_t i = 0; i < S1.length(); i++)
       {
           S1[i] = InvertLetterCase(S1[i]);
       }
       return S1;
   }

   void  InvertAllLettersCase()
   {
       _Value = InvertAllLettersCase(_Value);
   }

   enum enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 3 };

   static short CountLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All)
   {


       if (WhatToCount == enWhatToCount::All)
       {
           return static_cast<short>(S1.length());
       }

       short Counter = 0;

       for (size_t i = 0; i < S1.length(); i++)
       {
           unsigned char uch = static_cast<unsigned char>(S1[i]);

           if (WhatToCount == enWhatToCount::CapitalLetters && isupper(uch))
               Counter++;


           if (WhatToCount == enWhatToCount::SmallLetters && islower(uch))
               Counter++;


       }

       return Counter;

   }
  
   static short  CountCapitalLetters(string S1)
   {

       short Counter = 0;

       for (size_t i = 0; i < S1.length(); i++)
       {

           if (isupper(static_cast<unsigned char>(S1[i])))
               Counter++;

       }

       return Counter;
   }

   short  CountCapitalLetters() const
   {
       return CountCapitalLetters(_Value);
   }

   static short  CountSmallLetters(string S1)
   {

       short Counter = 0;

       for (size_t i = 0; i < S1.length(); i++)
       {

           if (islower(static_cast<unsigned char>(S1[i])))
               Counter++;

       }

       return Counter;
   }

   short  CountSmallLetters() const
   {
       return CountSmallLetters(_Value);
   }
   
   static short  CountSpecificLetter(string S1, char Letter, bool MatchCase = true)
   {

       short Counter = 0;

       for (size_t i = 0; i < S1.length(); i++)
       {

           if (MatchCase)
           {
               if (S1[i] == Letter)
                   Counter++;
           }
           else
           {
               if (tolower(static_cast<unsigned char>(S1[i])) == tolower(static_cast<unsigned char>(Letter)))
                   Counter++;
           }

       }

       return Counter;
   }

   short  CountSpecificLetter( char Letter, bool MatchCase = true) const
  {
      return CountSpecificLetter(_Value,Letter, MatchCase);
  }

   static bool IsVowel(char Ch1)
  {
      Ch1 = static_cast<char>(tolower(static_cast<unsigned char>(Ch1)));

      return ((Ch1 == 'a') || (Ch1 == 'e') || (Ch1 == 'i') || (Ch1 == 'o') || (Ch1 == 'u'));

  }

   static short  CountVowels(string S1)
  {

      short Counter = 0;

      for (size_t i = 0; i < S1.length(); i++)
      {

          if (IsVowel(S1[i]))
              Counter++;

      }

      return Counter;
  }

   short  CountVowels() const
  {
      return CountVowels(_Value);
  }

   static vector<string> Split(string S1, string Delim)
  {

      vector<string> vString;

      if (Delim.empty())
      {
          if (!S1.empty())
          {
              vString.push_back(S1);
          }
          return vString;
      }

      size_t pos = 0;
      string sWord; // define a string variable  

      // use find() function to get the position of the delimiters  
      while ((pos = S1.find(Delim)) != std::string::npos)
      {
          sWord = S1.substr(0, pos); // store the word   
          if (sWord != "")
          {
              vString.push_back(sWord);
          }

          S1.erase(0, pos + Delim.length());  /* erase() until positon and move to next word. */
      }

      if (S1 != "")
      {
          vString.push_back(S1); // it adds last word of the string.
      }

      return vString;

  }

   vector<string> Split( string Delim) const
  {
      return Split(_Value, Delim);
  }

   static string TrimLeft(string S1)
  {


      for (size_t i = 0; i < S1.length(); i++)
      {
          if (S1[i] != ' ')
          {
              return S1.substr(i, S1.length() - i);
          }
      }
      return "";
  }

   void TrimLeft()
 {
     _Value = TrimLeft(_Value);
 }

   static string TrimRight(string S1)
  {


      for (size_t i = S1.length(); i > 0; i--)
      {
          if (S1[i - 1] != ' ')
          {
              return S1.substr(0, i);
          }
      }
      return "";
  }
 
   void TrimRight()
  {
      _Value = TrimRight(_Value);
  }

   static string Trim(string S1)
  {
      return (TrimLeft(TrimRight(S1)));

  }

   void Trim()
  {
      _Value= Trim(_Value);
  }

   static string JoinString(vector<string> vString, string Delim)
  {
      if (vString.empty())
          return "";

      string S1 = "";

      for (string& s : vString)
      {
          S1 = S1 + s + Delim;
      }

      return S1.substr(0, S1.length() - Delim.length());


  }

   static string JoinString(string arrString[], short Length, string Delim)
  {
      if (Length <= 0)
          return "";

      string S1 = "";

      for (short i = 0; i < Length; i++)
      {
          S1 = S1 + arrString[i] + Delim;
      }

      return S1.substr(0, S1.length() - Delim.length());

  }

   static string ReverseWordsInString(string S1)
  {

      vector<string> vString;
      string S2 = "";

      vString = Split(S1, " ");

      if (vString.empty())
          return "";

      // declare iterator
      vector<string>::iterator iter = vString.end();

      while (iter != vString.begin())
      {

          --iter;

          S2 += *iter + " ";

      }

      S2 = S2.substr(0, S2.length() - 1); //remove last space.

      return S2;
  }

   void ReverseWordsInString()
  {
      _Value = ReverseWordsInString(_Value);
  }

   static string ReplaceWord(string S1, string StringToReplace, string sRepalceTo, bool MatchCase = true)
  {

      vector<string> vString = Split(S1, " ");

      for (string& s : vString)
      {

          if (MatchCase)
          {
              if (s == StringToReplace)
              {
                  s = sRepalceTo;
              }

          }
          else
          {
              if (LowerAllString(s) == LowerAllString(StringToReplace))
              {
                  s = sRepalceTo;
              }

          }

      }

      return JoinString(vString, " ");
  }

   string ReplaceWord(string StringToReplace, string sRepalceTo, bool MatchCase = true) const
 {
     return ReplaceWord(_Value, StringToReplace, sRepalceTo, MatchCase);
 }

   static string RemovePunctuations(string S1)
 {

     string S2 = "";

     for (size_t i = 0; i < S1.length(); i++)
     {
         if (!ispunct(static_cast<unsigned char>(S1[i])))
         {
             S2 += S1[i];
         }
     }

     return S2;

 }

   void RemovePunctuations()
 {
     _Value = RemovePunctuations(_Value);
 }


};

