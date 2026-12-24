#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>
#include "food.h"
using namespace std;

void printMenu() {
    cout << fixed << setprecision(2);
    cout << "\n+====================================+\n";
    cout << "|        STUDENT FOOD - MENU         |\n";
    cout << "+====================================+\n";
    for (int i = 0; i < ITEMS; i++) {
        string dots(19 - NAMES[i].length(), '.');
        cout << "|  " << i + 1 << ". " << NAMES[i] << " " << dots << " "
             << PRICES[i] << " EUR  |\n";
    }
    cout << "------------------------------------\n";
}

void showDailyOffer() {
    time_t now = time(0);
    int day = localtime(&now)->tm_yday % 3;

    cout << "|  OFERTA E DITES: ";
    if (day == 0) {
        cout << "Pizza + Cola      |\n";
    } else if (day == 1) {
        cout << "Burger + Cola     |\n";
    } else {
        cout << "Burger + Pizza    |\n";
    }
    cout << "+====================================+\n";
}

void suggestOrder() {
    string input;
    cout << "\nSa euro ke?";
    getline(cin, input);

    if (input == "") {
        return;
    }

    double budget = atof(input.c_str());
    if (budget < PRICES[2]) {
        cout << "Nuk te mjaftojne parate.\n";
        return;
    }

    double total = 0;
    cout << "Sugjerimi per ty: ";
    if (budget >= PRICES[1]) {          
        total = PRICES[1];
        cout << "1 " << NAMES[1];
    } else if (budget >= PRICES[0]) {   
        total = PRICES[0];
        cout << "1 " << NAMES[0];
    }

    int colas = (budget - total) / PRICES[2];
    if (colas > 0) {
        if (total > 0) {
            cout << " + ";
        }
        cout << colas << " " << NAMES[2];
        total += colas * PRICES[2];
    }
    cout << " = " << total << " EUR\n";
}

void showFoodMenu() {
    printMenu();
    showDailyOffer();
    suggestOrder();
}