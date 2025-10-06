#include <iostream>
using namespace std;

void displayresult() {
    string name[3];
    int 
	\a[3], b[3], c[3];

    // Input
    for (int i = 0; i < 3; i++) {
        cout << "Enter Student name: ";
        cin >> name[i];
        cout << "Enter your marks in Math: ";
        cin >> a[i];
        cout << "Enter your marks in Computer: ";
        cin >> b[i];
        cout << "Enter your marks in English: ";
        cin >> c[i];
        cout << endl;
    }

    // Output
    for (int i = 0; i < 3; i++) {
        int sum = a[i] + b[i] + c[i];
        cout << "Total marks of " << name[i] << " = " << sum << endl;

        int per = sum * 100 / 300;
        cout << "Percentage: " << per << "%" << endl;

        int grade = per / 10;
        switch (grade) {
            case 10:
            case 9:
                cout << "Grade: A+" << endl;
                break;
            case 8:
                cout << "Grade: A" << endl;
                break;
            case 7:
                cout << "Grade: B" << endl;
                break;
            case 6:
                cout << "Grade: C" << endl;
                break;
            case 5:
                cout << "Grade: D" << endl;
                break;
            default:
                cout << "Grade: Fail" << endl;
        }
        cout << "----------------------" << endl;
    }
}

int main() {
    displayresult();
    return 0;
}

