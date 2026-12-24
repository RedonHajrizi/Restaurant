// main.cpp - Main menu (Redon)
#include "restaurant.h"

int main() {
    Cart cart;
    int choice;

    do {
        std::cout << "\n===== RESTAURANTI =====\n"
                  << "1. Menu e ushqimeve\n"
                  << "2. Shporta\n"
                  << "3. Pagesa (Checkout)\n"
                  << "0. Dil\n"
                  << "Zgjedhja: ";
        choice = readNumber();

        switch (choice) {
            case 1: showFoodMenu(cart); break;
            case 2: shoppingCartMenu(cart); break;
            case 3: checkout(cart); break;
            case 0: std::cout << "Faleminderit, mirupafshim!\n"; break;
            default: std::cout << "Zgjedhje e pavlefshme.\n";
        }
    } while (choice != 0);

    return 0;
}
