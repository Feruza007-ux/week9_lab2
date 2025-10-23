#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int num_students;
    cout << "Enter number of students(1-100): "<<endl;
    cin >> num_students;
    if (num_students < 1 || num_students > 100) {
        cout<<"Invalid input"<<endl;
        return 0;
    }
    int grade;
    int sum = 0;
    for (int i =0; i < num_students; i++) {
        cout <<"Enter grade for student"<<i+1<<"(0 to 100): "<<endl;
        cin >> grade;

        if (grade < 0 || grade > 100) {
            cout<<"Invalid input! PROGRAM EXIT"<<endl;
            i--;
            continue;
        }
        sum += grade;
    }
    double average = 1.0*sum / num_students;
    cout << fixed << setprecision(2);
    cout <<"average grade is "<<average<<endl;
    return 0;

}