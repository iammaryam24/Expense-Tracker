#include <iostream>
#include <vector>
using namespace std;

struct Expense {
    string name;
    double amount;
};

int main() {
    vector<Expense> expenses;
    int choice;
    double total=0;

    do {
        cout << "\n1. Add Expense\n2. View Expenses\n3. Total Spent\n4. Exit\nChoice: ";
        cin >> choice;

        if (choice==1) {
            Expense e;
            cout << "Enter expense name: "; cin >> e.name;
            cout << "Enter amount: "; cin >> e.amount;
            expenses.push_back(e);
            total+=e.amount;
        }
        else if (choice==2) {
            for (auto &e: expenses) 
                cout << e.name << " - " << e.amount << endl;
        }
        else if (choice==3) {
            cout << "Total Spent = " << total << endl;
        }
    } while (choice!=4);

    return 0;
}
