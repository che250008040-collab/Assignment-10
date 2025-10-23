#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

struct Item {
    int id;
    string name;
    float cost;
};

int main() {
    const int SIZE = 8;
    Item items[SIZE];
    float totalCost = 0.0f;

   
    cout << "Enter details of " << SIZE << " items:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nItem " << i + 1 << ":\n";
        cout << "Enter ID: ";
        cin >> items[i].id;
        cin.ignore(); 
        cout << "Enter Name: ";
        getline(cin, items[i].name);
        cout << "Enter Cost: ";
        cin >> items[i].cost;

        totalCost += items[i].cost;
    }

    
    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - i - 1; j++) {
            if (items[j].cost < items[j + 1].cost) {
                swap(items[j], items[j + 1]);
            }
        }
    }

    
    cout << "\nItems sorted in descending order of cost:\n";
    cout << left << setw(10) << "ID" << setw(20) << "Name" << setw(10) << "Cost" << endl;
    cout << string(40, '-') << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << left << setw(10) << items[i].id
             << setw(20) << items[i].name
             << setw(10) << fixed << setprecision(2) << items[i].cost
             << endl;
    }

    
    float averageCost = totalCost / SIZE;
    cout << "\nAverage cost of all items: " << fixed << setprecision(2) << averageCost << endl;

    return 0;
}

