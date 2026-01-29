#include <iostream>

using namespace std;

class Car {
private:
    int speed = 0;

public:
    void setSpeed(int s) {
        if (s >= 0 && s <= 200) {
            speed = s;
        }
    }

    int getSpeed() {
        return speed;
    }
};

int main() {
    Car myCar;

    myCar.setSpeed(150);
    cout << "Current speed: " << myCar.getSpeed() << endl;

    myCar.setSpeed(250);
    cout << "Speed after invalid set: " << myCar.getSpeed() << endl;

    return 0;
}
