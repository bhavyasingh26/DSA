#include<bits/stdc++.h>  // includes all standard libraries

// #include<iostream> // Include the iostream library for input and output "cin" and "cout"

/* without using namespace std

int main() {
    std::cout << "Hey, Bhavya!"; "/n"; //use"/n" for new line. can also use std::endl
    std::cout << "Hey, Aashu!";
    return 0;
}*/

using namespace std; // to avoid writing std:: before every cin and cout

int main() {
    cout << "Hey, Bhavya!" << endl; //use endl for new line
    cout << "Hey, Aashu!" << endl; // endl is used to end the line so that next can start from new line

    int x,y;
    cin >> x >> y; // INPUT: to take input from user
    cout << "value of x is: " << x << " and y:" <<y; // OUTPUT: to print value of x also gaps are considered
    return 0;
}

//single line comment
/* multi line comment
   multi line comment */

//DATA TYPES IN C++

/*1. int - stores integers (whole numbers), without decimals, such as 123 or 34(-10^9 to 10^9)
long int- stores larger integers, such as 1234567890 (-10^12 to 10^12)
long long int - stores very large integers, such as 1234567890123456789 (-10^18 to 10^18)
short int - stores smaller integers, such as 12345 */

/*2. float - stores floating point numbers, with decimals, such as 19.99 or 3.4f
3. double - stores floating point numbers, with decimals, such as 19.99 or 3.4 (double precision)
Note: use float when you need to save memory in large arrays of floating point numbers
Use double when you need more precision (more digits) in a floating point number*/

//4. char - stores single characters, such as 'a' or 'B'. Characters are surrounded by single quotes

/*5. string - stores text, such as "Hello World". Strings are surrounded by double quotes
it only picks up first character of the string (everything before space) 
getline(cin, variable_name) is used to take input of string with spaces

int main(){
    string s;
    cin >> s; // INPUT: to take input from user..but this takes input only before space ...eg "Hello Bhavya" will take only "Hello"
    cout << s; // OUTPUT: to print value of string
    return 0;
    }

int main(){
    string s1; //picking the variables indivisually...first word in s1 and second word in s2
    string s2;
    cin >> s1 >> s2; 
    cout << s1 << " " << s2; //printing the variables indivisually
    return 0;
    }
    
int main(){ 
    string str;
    getline(cin, str); // to take input of string with spaces... picks only that line 
    cout << str;
    return 0;
    }   

*/

//6. bool - stores values with two states: true or false