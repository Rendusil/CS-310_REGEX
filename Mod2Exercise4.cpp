#include <iostream>
#include <string>
#include <regex>
using namespace std;

int main() {


    regex personName("^[A-Z][a-z]+\\s[A-Z][a-z]+\\s[A-Z][a-z]+$");

    string name;
    do {
        cout << "Enter your first, middle, and last name.\n";
        getline(cin, name);


        if (!regex_match(name, personName)) {
            cout << "Invalid input. Check to make sure each first letter is uppercased and in the format ### ### ###\n";


        }

    } while (!regex_match(name, personName));

        cout << "Valid input!\n";
           

        regex StreetNum("^\\d+$");

        string streetNumber;
        do {
            cout << "Now enter your Street number \n";
            getline(cin, streetNumber);


            if (!regex_match(streetNumber, StreetNum)) {
                cout << "Invalid input. Check to make sure your not typing any letters\n";


            }

        } while (!regex_match(streetNumber, StreetNum));

        cout << "Valid input!\n";

        regex NameStreet("^[A-Za-z ]+$");

        string streetName;
        do {
            cout << "Now enter your Street name \n";
            getline(cin, streetName);


            if (!regex_match(streetName, NameStreet)) {
                cout << "Invalid input. Check to make sure your not typing any numbers\n";


            }

        } while (!regex_match(streetName, NameStreet));

        cout << "Valid input!\n";

        regex BirthDay(R"(^(0[1-9]|1[0-2])/(0[1-9]|[12][0-9]|3[01])/\d{4}$)");
        string BirthDate;
        do {
            cout << "Now enter your Birthday in the form MM/DD/YYYY.\n";
            getline(cin, BirthDate);


            if (!regex_match(BirthDate, BirthDay)) {
                cout << "Invalid input. Make sure your fitting the form MM/DD/YYYY.\n";


            }

        } while (!regex_match(BirthDate, BirthDay));

        cout << "Valid input!\n";

        regex SSN(R"(^\d{3}-\d{2}-\d{3}$)");
        string Social;
        do {
            cout << "Now enter your SSN in the form ###-##-###.\n";
            getline(cin, Social);


            if (!regex_match(Social, SSN)) {
                cout << "Invalid input. Make sure your fitting the form ###-##-###.\n";


            }

        } while (!regex_match(Social, SSN));
       

        cout << "Valid input!\n";
        
        regex Phone(R"(^\(\d{3}\)-\d{3}-\d{4}$)");

               string PhoneNum;
        do {
            cout << "Now enter your phone number in the form (###)-###-####.\n";
            getline(cin, PhoneNum);


            if (!regex_match(PhoneNum, Phone)) {
                cout << "Invalid input. Make sure your fitting the form (###)-###-####.\n";


            }

        } while (!regex_match(PhoneNum, Phone));

        cout << "Valid input!\n";

        regex Phone(R"(^\(\d{3}\)-\d{3}-\d{4}$)");

        string PhoneNum;
        do {
            cout << "Now enter your phone number in the form (###)-###-####.\n";
            getline(cin, PhoneNum);


            if (!regex_match(PhoneNum, Phone)) {
                cout << "Invalid input. Make sure your fitting the form (###)-###-####.\n";


            }

        } while (!regex_match(PhoneNum, Phone));

        cout << "Valid input!\n";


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
