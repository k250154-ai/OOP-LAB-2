#include <iostream>
#include <string>

using namespace std;

struct EmployeeStruct {
    int id = 0;
    string name = "";
};

class EmployeeClass {
private:
    int id = 0;
    string name = "";

public:
    void setId(int i) {
        id = i;
    }

    int getId() {
        return id;
    }

    void setName(string n) {
        name = n;
    }

    string getName() {
        return name;
    }
};

int main() {
    EmployeeStruct e1;
    e1.id = 101;
    e1.name = "John";
    cout << "Struct Employee: " << e1.id << ", " << e1.name << endl;

    EmployeeClass e2;
    e2.setId(102);
    e2.setName("Doe");
    cout << "Class Employee: " << e2.getId() << ", " << e2.getName() << endl;

    return 0;
}
