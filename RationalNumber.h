#pragma once

class RationalNumber
{
public:
    RationalNumber(char numString[]);

    int getCharacteristic();
    int getNumerator();
    int getDenominator();
private:
    int characteristic;
    int numerator;
    int denominator;
    bool isValid;

    int convertToInt(char digit);
    int convertCStringToInt(char numString[], int beginIndex, int endIndex);
    int convertToPowerOfTen(int numDigits);

    int findFirstNonSpace(char numString[], int length);
    int findLastNonSpace(char numString[], int length);

    bool checkValidity(char numString[], int length);
    bool isDigit(char digit);

};