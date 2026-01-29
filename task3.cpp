#include <iostream>

using namespace std;

class Student {
private:
    int rollNumber = 0;
    float cgpa = 0.0f;

public:
    void setData(int r, float c) {
        rollNumber = r;
        cgpa = c;
    }

    void displayData() {
        cout << "Roll Number: " << rollNumber << ", CGPA: " << cgpa << endl;
    }
};

int main() {
    Student s;
    s.setData(101, 3.8);
    s.displayData();

    s.rollNumber = 102;
    s.cgpa = 3.9;

    return 0;
}
