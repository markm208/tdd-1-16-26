#include <iostream>
#define CATCH_CONFIG_NO_POSIX_SIGNALS
#define CATCH_CONFIG_MAIN   
#include "catch.hpp"
#include "RationalNumber.h"
using namespace std;

//--
TEST_CASE("Creating a Rational Number")  
{ 
	RationalNumber num1("123.456");

	REQUIRE(num1.getCharacteristic() == 123);
	REQUIRE(num1.getNumerator() == 456);
	REQUIRE(num1.getDenominator() == 1000);

	RationalNumber num2("   123.456");
	
	REQUIRE(num2.getCharacteristic() == 123);
	REQUIRE(num2.getNumerator() == 456);
	REQUIRE(num2.getDenominator() == 1000);

	RationalNumber num3("123.456   ");
	
	REQUIRE(num3.getCharacteristic() == 123);
	REQUIRE(num3.getNumerator() == 456);
	REQUIRE(num3.getDenominator() == 1000);

	RationalNumber num4("   123.456   ");
	
	REQUIRE(num4.getCharacteristic() == 123);
	REQUIRE(num4.getNumerator() == 456);
	REQUIRE(num4.getDenominator() == 1000);

	//verify string before processing
	RationalNumber num5("cat"); 
	
}