#include <iostream>
using namespace std;

int main() {
    float marks;
    cout << "Welcome to grade calculator for students\n";
    cout << "Developed in C++ by mridul\n";
    cout << "Enter your marks: ";
    cin >> marks;

    if(marks >= 90) cout << "Grade: A+";
    else if(marks >= 75) cout << "Grade: A";
    else if(marks >= 60) cout << "Grade: B";
    else if(marks >= 40) cout << "Grade: C";
    else cout << "Grade: F";

    return 0;
}
