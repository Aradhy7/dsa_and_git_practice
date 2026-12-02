#include <iostream>

class Car {
private:
    int speed; // Locked inside the vault!

public:
    // Constructor
    Car() {
        speed = 0;
    }

    // 1. The Setter (The Teller Window to change speed safely)
    void setSpeed(int newSpeed) {
        if (newSpeed >= 0 && newSpeed <= 200) { // We can add safety rules!
            speed = newSpeed;
        } else {
            std::cout << "Invalid speed!\n";
        }
    }

    // 2. The Getter (The Teller Window to check speed)
    int getSpeed() {
        return speed;
    }
};

int main() {
    Car myCar;

    // myCar.speed = 100;    // ❌ Error! Still not allowed!
    myCar.setSpeed(2000);     //  Allowed! Uses the public function.

    std::cout << "Current speed: " << myCar.getSpeed() << " km/h\n";
    return 0;
}