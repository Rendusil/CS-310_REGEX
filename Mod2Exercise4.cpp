#include <iostream>
#include <string>
#include <regex>
using namespace std;

int main () {
    string first, middle, last;
    int streetNumber, zipCode;
    string streetName, city;
    string birthdate;
    string SSN;
    string phoneNumber;
    string creditCardNumber;

    cout << "Enter your first, middle, and last name: ";
    cin >> first >> middle >> last;

    return 0;
}





/*some possible regex pattern validations:

/w+<firstname>\w+<middlename>\w+<lastname>/  
/\d{1-9}\d{5}\ Streetnumber and Zipcode regex pattern
/\w+<streetname>\w+<city>\w+<state>/  Address regex pattern
/\d{2}\/\d{2}\/\d{4}/ Birthdate regex pattern
/\d{3}[ -]?\d{2}[ -]?\d{4}/ SSN
/(?:(\+1)[ -])?\(?(?<areacode>\d{3})\)?[ -]?(\d{3})[ -]?(\d{4})/ Phone number regex pattern
/^(?:4[0-9]{12}(?:[0-9]{3})?|5[1-5][0-9]{14}|3[47][0-9]{13})$/ Credit card number regex pattern (Visa: 4xxx, MC: 51-55xx, Amex: 34/37xx)

*/




//Luhn algorithm validation function
bool isValidLuhn(const string& cardNumber) {
    //Step 1: Remove any spaces or dashes, keep only digits
    string digits = "";
    for (int i = 0; i < cardNumber.length(); i++) {
        char c = cardNumber[i];
        if (c >= '0' && c <= '9') {
            digits += c;
        }
    }
    
    //Step 2: Add up all the digits using Luhn's checksum
    int tot = 0;
    int pos = 0;
    
    //Go through digits from right to left
    for (int i = digits.length() - 1; i >= 0; i--) {
        int digit = digits[i] - '0';  // Convert char to int
        
        //Every second digit (from the right) gets doubled
        if (pos % 2 == 1) {
            digit = digit * 2;
            // If doubling makes it bigger than 9, subtract 9
            if (digit > 9) {
                digit = digit - 9;
            }
        }
        
        tot = tot + digit;
        pos = pos + 1;
    }
    
    //Step 3: If total is divisible by 10, it's valid
    if (tot % 10 == 0) {
        return true;
    } else {
        return false;
    }
}