#include <iostream>
using namespace std;

int main() 
{
    int age;
    int total_age = 0;
    int NumberOfPeopleEntered = 0;

    cout << "Enter age of first person or -1 to exit :" << endl;
    cin >> age;

    while (age != -1){
        total_age += age;
        NumberOfPeopleEntered++ ;

        cout << "Enter age of second person or -1 to exit :" << endl;
        cin >> age; 
    }

    cout << "Sum of all the ages is :" << total_age << endl;
    cout << "Total number of ages entered is :" << NumberOfPeopleEntered << endl;
}