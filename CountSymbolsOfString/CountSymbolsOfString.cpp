// CountSymbolsOfString.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>

int main(int argc, char* argv[])
{
    std::string strLine;
    std::cout << "input a string\r\n";
    std::getline(std::cin, strLine);
    unsigned int nLen = static_cast<unsigned int>(strLine.length());
    for (unsigned int i = 0; i < nLen; i++)
    {
        unsigned int c = 0;
        char chSym1 = strLine[i];
        for (unsigned int j = 0; j < nLen; j++)
        {
            char chSym2 = strLine[j];
            if (chSym1 == chSym2)
                c++;
        }
        std::cout << "The symbol \"" << chSym1 << "\" occurs "
            << c << " times\r\n";
    }
    std::cin.get();
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
