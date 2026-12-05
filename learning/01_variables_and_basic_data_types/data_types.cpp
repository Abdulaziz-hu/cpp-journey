// Credit: https://youtu.be/4psGUiKacPQ?list=PLZPZq0r_RZOMHoXIcxze_lP97j2Ase2on

#include <iostream>

int main(){

    // integer (whole numbers)
    int age = 21;
    int year = 2005;
    int days = 7.5; // using a (int) while assigning a decimal number will cuttoff the decimal number (7.5 => 7)

    // printing the variables
    std::cout << "integer (whole numbers):" << '\n';
    std::cout << "* Age:" << age << '\n';
    std::cout << "* Year:" << year << '\n';
    std::cout << "* Days:" << days << '\n';

    // double (number with a decimal)
    double price = 10.99;
    double gpa = 3.4;
    double temperature = 25.4;

    std::cout << "============================" << '\n';

    std::cout << "double (number with a decimal):" << '\n';
    std::cout << "* Prices:" << price << '\n';
    std::cout << "* GPA:" << gpa << '\n';
    std::cout << "* Temperature:" << temperature << '\n';

    std::cout << "============================" << '\n';

    // char (stores a single character)
    char grade = 'A';
    char initial = 'B';
    char currency = '$';

    std::cout << "char (stores a single character):" << '\n';
    std::cout << "* Grade:" << grade << '\n';
    std::cout << "* Initial:" << initial << '\n';
    std::cout << "* Currency:" << currency << '\n';

    std::cout << "============================" << '\n';

    // boolean (either true=1 or false=0). I will use in the beginning is_ or has_ or can_ or should_ for boolean variables to make it easier to read them
    bool is_student = true;
    bool is_powered_on = true;
    bool is_for_sale = false;

    std::cout << "boolean (either true=1 or false=0):" << '\n';
    std::cout << "Is he a student? " << is_student << '\n';
    std::cout << "Is the power on? " << is_powered_on << '\n';
    std::cout << "Is it for sale? " << is_for_sale << '\n';

    std::cout << "============================" << '\n';

    // string (it repesents a sequence of text/charatcers)

    std::string first_name = "Abdulaziz";
    std::string today = "Saturday";
    std::string fav_food = "Pizza";
    std::string home_address = "123 Fake Street";

    std::cout << "string (it repesents a sequence of text/charatcers):" << '\n';
    std::cout << "Hi! I'm " << first_name << '\n';
    std::cout << "I'm " << age << " years old!" << '\n';
    std::cout << "I love " << fav_food << '.' << '\n';
    std::cout << "Today is " << today << " at the time of commiting this code." << '\n';
    std::cout << "and I live on " << home_address << '\n';

    std::cout << "============================" << '\n';


    return 0;
}