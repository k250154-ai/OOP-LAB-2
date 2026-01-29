#include <iostream>

using namespace std;

class Radio {
private:
    float frequency = 0.0f;
    int volume = 0;

public:
    void setFrequency(float f) {
        frequency = f;
    }

    void setVolume(int v) {
        volume = v;
    }

    void displayStatus() {
        cout << "Frequency: " << frequency << " MHz, Volume: " << volume << endl;
    }
};

int main() {
    Radio r1, r2;

    r1.setFrequency(98.5);
    r1.setVolume(10);

    r2.setFrequency(101.1);
    r2.setVolume(15);

    r1.displayStatus();
    r2.displayStatus();

    return 0;
}
