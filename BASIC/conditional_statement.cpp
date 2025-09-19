#include"bits/stdc++.h" 
using namespace std; 

//prg to check if a person is adult or not using conditional statements
/*int main(){
    int age;
    cin >> age;
    if (age>=18){
        cout << "adult"<<endl;}
    else{     //else is optional
        cout << "not adult"<<endl;
    }  
    return 0;  
    }*/

/*prg to check the grade of a student based on marks using if, else if and else
below 25 - F
25 to 45 - E  
45 to 50 - D
50 to 60 - C
60 to 80 - B
above 80 - A
   
int main(){
    int marks;
    cin >> marks;
    if (marks<25){   
        cout<<"F"<<endl;}
    else if (marks<45){   //else if is used so that once the condition is true it will not check for other conditions but if we use multiple if statements it will check for all the conditions
        cout<<"E"<<endl;}   
    else if (marks<50){   //marks>=45 && marks<50 can also be used but marks<50 is enough as if marks<45 condition was true it would not have come to this else if
        cout<<"D"<<endl;}
    else if (marks<60){
        cout<<"C"<<endl;}
    else if (marks<80){
        cout<<"B"<<endl;}
    else{
        cout<<"A"<<endl;}
    return 0;
}*/

/*prg to check job eligibility based on age
take age
if age<18...not eligible for job 
if age>=18...eligible for job
if age>=55,age<60...eligible for job but retirement soon
if age>60...retirement

int main(){
    int age;
    cin>>age;
    if(age<18){
        cout<<"not eligible for job"<<endl;
    }
    else if(age<55){
        cout<<"eligible for job"<<endl;
        if (age>=55){
            cout<<"retirement soon"<<endl;
        }
    }
    else{
        cout<<"retirement"<<endl;
    }
}*/

/*take no and print the corresponding day of the week
1-Monday
2-Tuesday
3-Wednesday
4-Thursday
5-Friday
6-Saturday
7-Sunday
*/
int main(){
    int day;
    cin>>day;
    switch(day){ //switch is used when we have to check a variable with multiple values
        case 1: cout<<"monday"<<endl; 
                break;   //break is used to exit the switch statement once a case is matched
        case 2: cout<<"tuesday"<<endl;
                break;
        case 3: cout<<"wednesday"<<endl;
                break;
        case 4: cout<<"thursday"<<endl;
                break;
        case 5: cout<<"friday"<<endl;
                break;
        case 6: cout<<"saturday"<<endl;
                break;
        case 7: cout<<"sunday"<<endl;
                break;
        default: cout<<"invalid input"<<endl; //default is used when none of the cases match
    }
}