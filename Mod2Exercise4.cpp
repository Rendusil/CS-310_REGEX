#include <iostream>
#include <string>
#include <regex>
using namespace std;

//Luhn algorithm validation function
bool isValidLuhn(const string& cardNumber) {
    //Step 1: Remove any spaces or dashes, keep only digits
    string digits = "";
    for (size_t i = 0; i < cardNumber.length(); i++) {
        char c = cardNumber[i];
        if (c >= '0' && c <= '9') {
            digits += c;
        }
    }
    
    //Check that we have a valid length (13-19 digits for most cards)
    if (digits.length() < 13 || digits.length() > 19) {
        return false;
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
    return (tot % 10 == 0);
}

int main() {
    // Name validation
    regex personName("^[A-Z][a-z]+\\s[A-Z][a-z]+\\s[A-Z][a-z]+$");
    string name;
    do {
        cout << "Enter your first, middle, and last name: ";
        getline(cin, name);
        if (!regex_match(name, personName)) {
            cout << "Invalid input. Each name must start with uppercase (e.g., John Michael Smith)\n";
        }
    } while (!regex_match(name, personName));
    cout << "Valid input!\n\n";

    // Street number validation
    regex StreetNum("^\\d+$");
    string streetNumber;
    do {
        cout << "Enter your street number: ";
        getline(cin, streetNumber);
        if (!regex_match(streetNumber, StreetNum)) {
            cout << "Invalid input. Enter digits only.\n";
        }
    } while (!regex_match(streetNumber, StreetNum));
    cout << "Valid input!\n\n";

    // Street name validation
    regex NameStreet("^[A-Za-z ]+$");
    string streetName;
    do {
        cout << "Enter your street name: ";
        getline(cin, streetName);
        if (!regex_match(streetName, NameStreet)) {
            cout << "Invalid input. Enter letters only.\n";
        }
    } while (!regex_match(streetName, NameStreet));
    cout << "Valid input!\n\n";

    // Birthday validation
    regex BirthDay(R"(^(0[1-9]|1[0-2])/(0[1-9]|[12][0-9]|3[01])/\d{4}$)");
    string BirthDate;
    do {
        cout << "Enter your birthday (MM/DD/YYYY): ";
        getline(cin, BirthDate);
        if (!regex_match(BirthDate, BirthDay)) {
            cout << "Invalid input. Use format MM/DD/YYYY.\n";
        }
    } while (!regex_match(BirthDate, BirthDay));
    cout << "Valid input!\n\n";

    // SSN validation (fixed: SSN is ###-##-#### = 9 digits)
    regex ssnPattern(R"(^\d{3}-\d{2}-\d{4}$)");
    string Social;
    do {
        cout << "Enter your SSN (###-##-####): ";
        getline(cin, Social);
        if (!regex_match(Social, ssnPattern)) {
            cout << "Invalid input. Use format ###-##-####.\n";
        }
    } while (!regex_match(Social, ssnPattern));
    cout << "Valid input!\n\n";

    // Phone number validation
    regex Phone(R"(^\(\d{3}\)-\d{3}-\d{4}$)");
    string PhoneNum;
    do {
        cout << "Enter your phone number ((###)-###-####): ";
        getline(cin, PhoneNum);
        if (!regex_match(PhoneNum, Phone)) {
            cout << "Invalid input. Use format (###)-###-####.\n";
        }
    } while (!regex_match(PhoneNum, Phone));
    cout << "Valid input!\n\n";

    // Credit card validation using Luhn algorithm
    regex cardPattern(R"(^[\d\s-]+$)");  // Allow digits, spaces, dashes
    string creditCard;
    do {
        cout << "Enter your credit card number: ";
        getline(cin, creditCard);
        if (!regex_match(creditCard, cardPattern)) {
            cout << "Invalid input. Enter digits only (spaces and dashes allowed).\n";
        } else if (!isValidLuhn(creditCard)) {
            cout << "Invalid credit card number (failed Luhn check).\n";
        }
    } while (!regex_match(creditCard, cardPattern) || !isValidLuhn(creditCard));
    cout << "Valid credit card!\n\n";

    cout << "Your information has been validated!\n\n";
    cout << "Name: " << name << "\n";
    cout << "Address: " << streetNumber << " " << streetName << "\n";
    cout << "Birthday: " << BirthDate << "\n";
    cout << "SSN: ***-**-" << Social.substr(7) << "\n";
    cout << "Phone: " << PhoneNum << "\n";
    cout << "Credit Card: ****-****-****-" << creditCard.substr(creditCard.length() - 4) << "\n";

    return 0;
}