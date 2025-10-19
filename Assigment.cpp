#include <iostream>
using namespace std;

int main() {
    double distance, fare = 0;
    cout << "Enter distance traveled (in km): ";
    cin >> distance;

    if (distance <= 1) {
        fare = 25; // Base fare
    } else if (distance <= 6) {
        fare = 25 + (distance - 1) * 2;
    } else if (distance <= 1) {
        fare = 25 + (5 * 2) + (distance - 6) * 3;
    } else {
        fare = 25 + (5 * 2) + (5 * 3) + (distance - 11) * 4;
    }

    cout << "Total fare: Rs. " << fare << endl;

    return 0;
}


