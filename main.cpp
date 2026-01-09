#include <iostream>
using namespace std;

int main() {
    int choice, qty, total=0;

    char again;

    do {
        cout << "\n *OUR MENU *\n";
        cout << "1. Burger >>>> 100\n";
        cout << "2. Pizza  >>>> 200\n";
        cout << "3. Pasta  >>>> 70\n";
        cout << "4. Rice >>>>   50\n";
        cout << "5. Juice  >>>> 20\n";

        cout << "Choose item number: ";
        cin >> choice;

        cout << "Enter quantity: ";
        cin >> qty;

        switch (choice) {
            case 1:
                total += 100 * qty;
                break;
            case 2:
                total += 200 * qty;
                break;
            case 3:
                total += 70 * qty;
                break;
            case 4:
                total += 50 * qty;
                break;
            case 5:
                total +=20 * qty;
                break;

            default:
                cout << "Unavailable\n";
        }

        cout << "Add more items? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\nTotal price= " << total << " LE\n";
    cout << " Full order will be ready in 15 minutes.\n";

    return 0;
}


