#include <iomanip>
#include "restaurant.h"
#include "checkout.h"
#include "food.h"

extern int cart[ITEMS];

void checkout() {
    double total = 0;
    for (int i = 0; i < ITEMS; i++) {
        total += cart[i] * PRICES[i];
    }

    if (total == 0) {
        std::cout << "Shporta eshte bosh.\n";
        return;
    }

    std::cout << std::fixed << std::setprecision(2)
              << "\nTotali: " << total << " EUR\n"
              << "1. Kesh  2. Kartele  0. Anulo: ";
    int choice = readNumber();

    if (choice == 0) {
        std::cout << "Pagesa u anulua.\n";
    } else if (choice == 1 || choice == 2) {
        std::cout << "Pagesa me " << (choice == 1 ? "kesh" : "kartele")
                  << " u krye. Faleminderit!\n";
        for (int i = 0; i < ITEMS; i++) {
            cart[i] = 0;
        }
    } else {
        std::cout << "Zgjedhje e pavlefshme.\n";
    }
}