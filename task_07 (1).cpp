#include<iostream>
using namespace std;

class Sensors {
public:
    static int totalsensors;
    int id;

    Sensors() {
        totalsensors++;
        id = totalsensors;
    }

    void display() {
        cout << "Sensor ID: " << id << ", Total Sensors: " << totalsensors << endl;
    }
};

    int Sensors::totalsensors = 0;

int main() {
    Sensors s1, s2, s3, s4;

    s1.display();
    s2.display();
    s3.display();
    s4.display();

    return 0;
}