#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <string>
#include "cart.h"
#include "food.h"
using namespace std;

// Sasia e secilit produkt ne shporte
int cart[ITEMS] = {0};

// Lexon nje numer nga perdoruesi
int readNumber(string message) {
    string input;
    cout << message;
    getline(cin, input);
    return atoi(input.c_str());
}

// Shfaq shporten me kornize
void printCart() {
    double total = 0;
    cout << fixed << setprecision(2);
    cout << "\n+====================================+\n";
    cout << "|        STUDENT FOOD - SHPORTA      |\n";
    cout << "+====================================+\n";
    for (int i = 0; i < ITEMS; i++) {
        if (cart[i] > 0) {
            double price = cart[i] * PRICES[i];
            string dots(17 - NAMES[i].length(), '.');
            cout << "| " << setw(2) << cart[i] << " x " << NAMES[i] << " " << dots << " "
                 << setw(5) << price << " EUR  |\n";
            total += price;
        }
    }
    if (total == 0) {
        cout << "|  Shporta eshte bosh.               |\n";
    }
    cout << "+------------------------------------+\n";
    cout << "|  TOTALI .............. " << setw(6) << total << " EUR  |\n";
    cout << "+====================================+\n";
}

// Shton ose largon produkte nga shporta
void updateCart(bool adding) {
    int item = readNumber("Numri i produktit: ");
    if (item < 1 || item > ITEMS) {
        cout << "Produkti nuk ekziston.\n";
        return;
    }

    int amount = readNumber("Sasia: ");
    if (amount < 1 || amount > 20) {
        cout << "Sasia duhet te jete nga 1 deri ne 20.\n";
        return;
    }

    if (adding && cart[item - 1] + amount <= 99) {
        cart[item - 1] += amount;
        cout << "U shtua ne shporte.\n";
    } else if (!adding && amount <= cart[item - 1]) {
        cart[item - 1] -= amount;
        cout << "U largua nga shporta.\n";
    } else {
        cout << "Sasia nuk lejohet.\n";
    }
}

void showCart() {
    int choice;
    do {
        printCart();
        choice = readNumber("\n1. Shto  2. Largo  0. Kthehu: ");
        if (choice == 1) {
            updateCart(true);
        } else if (choice == 2) {
            updateCart(false);
        }
    } while (choice != 0);
}