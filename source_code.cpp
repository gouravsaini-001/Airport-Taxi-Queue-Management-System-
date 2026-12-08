
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Taxi {
public:
    int id;
    string driver;
    bool available;

    Taxi(int i, string d) {
        id = i;
        driver = d;
        available = true;
    }
};

class AirportTaxiSystem {
    vector<Taxi> taxis;
    queue<int> taxiQueue;

public:
    void registerTaxi() {
        int id;
        string name;

        cout << "Enter Taxi ID: ";
        cin >> id;

        for (auto t : taxis) {
            if (t.id == id) {
                cout << "Taxi already exists!\n";
                return;
            }
        }

        cout << "Enter Driver Name: ";
        cin >> name;

        taxis.push_back(Taxi(id, name));
        taxiQueue.push(id);

        cout << "Taxi Registered Successfully!\n";
    }

    void showTaxis() {
        if (taxis.empty()) {
            cout << "No taxis registered!\n";
            return;
        }

        for (auto t : taxis) {
            cout << "\nTaxi ID: " << t.id;
            cout << "\nDriver: " << t.driver;
            cout << "\nStatus: "
                 << (t.available ? "Available" : "Busy")
                 << "\n";
        }
    }

    void showQueue() {
        if (taxiQueue.empty()) {
            cout << "Queue is empty!\n";
            return;
        }

        queue<int> temp = taxiQueue;

        cout << "Waiting Queue: ";
        while (!temp.empty()) {
            cout << temp.front() << " ";
            temp.pop();
        }
        cout << endl;
    }

    void bookTaxi() {
        if (taxiQueue.empty()) {
            cout << "No Taxi Available!\n";
            return;
        }

        int id = taxiQueue.front();
        taxiQueue.pop();

        for (auto &t : taxis) {
            if (t.id == id) {
                t.available = false;
                cout << "Taxi " << id
                     << " assigned to passenger!\n";
                return;
            }
        }
    }

    void completeTrip() {
        int id;
        cout << "Enter Taxi ID: ";
        cin >> id;

        for (auto &t : taxis) {
            if (t.id == id && !t.available) {
                t.available = true;
                taxiQueue.push(id);
                cout << "Trip Completed Successfully!\n";
                return;
            }
        }

        cout << "Taxi not found or already available!\n";
    }
};

int main() {
    AirportTaxiSystem system;
    int choice;

    do {
        cout << "\n===== AIRPORT TAXI QUEUE SYSTEM =====\n";
        cout << "1. Register Taxi\n";
        cout << "2. Show All Taxis\n";
        cout << "3. Show Waiting Queue\n";
        cout << "4. Book Taxi\n";
        cout << "5. Complete Trip\n";
        cout << "0. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                system.registerTaxi();
                break;
            case 2:
                system.showTaxis();
                break;
            case 3:
                system.showQueue();
                break;
            case 4:
                system.bookTaxi();
                break;
            case 5:
                system.completeTrip();
                break;
            case 0:
                cout << "Thank You!\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}
