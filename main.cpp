#include <iostream>
#include "clsUtil.h"
int main()
{
    srand((unsigned)time(NULL));
    clsUtil::GenerateKeys(10);

    string Text = "Hello World";
    short EncryptionKey = 5;
    string EncryptedText = clsUtil::EncryptText(Text, EncryptionKey);
    std::cout << "Original Text: " << Text << std::endl;
    std::cout << "Encrypted Text: " << EncryptedText << std::endl;
    
    return 0;
}