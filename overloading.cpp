class Vehicle {
public:
    string getName() {
        return "I am a vehicle\n";
    }
    void printName() {
        cout << getName();
    }
};

class Car : public Vehicle {
public:
    string getName() {
        return "I am a car\n";
    }
};

int main() {
    Vehicle vhe;
    Car car;
    car.printName();
}
