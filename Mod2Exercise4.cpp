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
/\d{4}[ -]?\d{4}[ -]?\d{4}[ -]?\d{4}/ Credit card number regex pattern 

*/