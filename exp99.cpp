
#include <iostream>
#include <string>
using namespace std;

class Service {
public:
    int number, bill;
    static int service_call;

    Service(int n) {
        service_call++;
        number = service_call;
        bill = n;
    }
};

int Service::service_call = 0;

class Vehicle {
public:
    Service** s;
    string vehicle_number, owner_name;
    int service_count;

    Vehicle() {
        service_count = 0;
        s = nullptr;
    }

    ~Vehicle() {
        for (int i = 0; i < service_count; i++)
            delete s[i];

        delete[] s;
    }

    void input() {
        cout << "Enter Vehicle Number: ";
        cin >> vehicle_number;

        cin.ignore();
        cout << "Enter Owner Name: ";
        getline(cin, owner_name);

        cout << "Enter Service Count: ";
        cin >> service_count;

        s = new Service*[service_count];

        for (int i = 0; i < service_count; i++) {
            s[i] = new Service(500);
        }
    }

    void generateBill() {
        double totalBill = 0;

        for (int i = 0; i < service_count; i++) {
            cout << s[i]->number << endl;
            totalBill += s[i]->bill;
        }

        cout << "Total Bill: " << totalBill << endl;
    }
};

int main() {
    Vehicle v;
    v.input();
    v.generateBill();

    return 0;
}
