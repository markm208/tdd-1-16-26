#include "RationalNumber.h"
#include <iostream>

using namespace std;

RationalNumber::RationalNumber(char numString[])
{
    int lengthOfString = 0;
    //determine the size of the c-string
    while(numString[lengthOfString] != '\0')
    {
        lengthOfString++;
    }

    isValid = checkValidity(numString, lengthOfString);

    if(isValid)
    {
        int characteristicBeginIndex = findFirstNonSpace(numString, lengthOfString);
        int characteristicEndIndex;

        int mantissaBeginIndex;
        int mantissaEndIndex = findLastNonSpace(numString, lengthOfString);
        
        int i = lengthOfString - 1;
        while(i >= 0)
        {
            if(numString[i] == '.')
            {
                characteristicEndIndex = i - 1;
                mantissaBeginIndex = i + 1;
                break;
            }
            i--;
        }

        characteristic = convertCStringToInt(numString, characteristicBeginIndex, characteristicEndIndex);
        numerator = convertCStringToInt(numString, mantissaBeginIndex, mantissaEndIndex);
        int numDigitsDenominator = mantissaEndIndex - mantissaBeginIndex + 1;
        denominator = convertToPowerOfTen(numDigitsDenominator);
    }
}
//--
int RationalNumber::getCharacteristic()
{
    return characteristic;
}
//--
int RationalNumber::getNumerator()
{
    return numerator;
}
//--
int RationalNumber::getDenominator()
{
    return denominator;
}
//--
int RationalNumber::convertToInt(char digit)
{
    int retVal = -1;
    if(digit >= '0' && digit <= '9')
    {
        retVal = digit - '0';
    }
    return retVal;
}
//--
int RationalNumber::convertCStringToInt(char numString[], int beginIndex, int endIndex)
{
    int powerOfTen = 1;
    int sum = 0;

    for(int i = endIndex;i >= beginIndex;i--)
    {
        sum = sum + convertToInt(numString[i]) * powerOfTen;
        powerOfTen = powerOfTen * 10;
    }

    return sum;
}
//--
int RationalNumber::convertToPowerOfTen(int numDigits)
{
    int powerOfTen = 1;

    for(int i = 0;i < numDigits;i++)
    {
        powerOfTen = powerOfTen * 10;
    }

    return powerOfTen;
}
//--
int RationalNumber::findFirstNonSpace(char numString[], int length)
{
    int retVal;
    for(int i = 0;i < length;i++)
    {
        if(numString[i] != ' ')
        {
            retVal = i;
            break;
        }
    }

    return retVal;
}
//--
int RationalNumber::findLastNonSpace(char numString[], int length)
{
    int retVal;
    for(int i = length - 1;i >= 0;i--)
    {
        if(numString[i] != ' ')
        {
            retVal = i;
            break;
        }
    }

    return retVal;
}
//--
bool RationalNumber::checkValidity(char numString[], int length)
{
    bool retVal = true;
    for(int i = 0;i < length;i++)
    {
        if(isDigit(numString[i]) == false)
        {
            if(numString[i] != ' ' && 
               numString[i] != '+' && 
               numString[i] != '-' && 
               numString[i] != '.')
            {
                retVal = false;
                break;
            }
        }
    }
    return retVal;
}
bool RationalNumber::isDigit(char digit)
{
    return digit >= '0' && digit <= '9';
}