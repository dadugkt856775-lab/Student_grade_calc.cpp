#include <iostream>
using namespace std;

int main() {
    int marks[5], total = 0;
    float percentage;

    cout << "Enter marks of 5 subjects:\n";

    for(int i = 0; i < 5; i++) {
        cin >> marks[i];
        total += marks[i];
    }

    percentage = total / 5.0;

    cout << "Total Marks: " << total << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    if(percentage >= 90)
        cout << "Grade: A+";
    else if(percentage >= 80)
        cout << "Grade: A";
    else if(percentage >= 70)
        cout << "Grade: B";
    else if(percentage >= 60)
        cout << "Grade: C";
    else if(percentage >= 35)
        cout << "Grade: D";
    else
        cout << "Fail";

    return 0;
}
