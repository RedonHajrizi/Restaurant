#include <iomanip>
#include "restaurant.h"
#include "cart.cpp"
#include "foodMenu.cpp"
#include "cart.h"
#include "food.h"

int main() {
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
            case 1:
                std::cout << std::fixed << std::setprecision(2) << "\n";
                for (int i = 0; i < ITEMS; i++) {
                    std::cout << i + 1 << ". " << NAMES[i] << " - " << PRICES[i] << " EUR\n";
                }
                break;
            case 2: showCart(); break;
            case 3: std::cout << "Pagesa nuk eshte ende e disponueshme.\n"; break;
            case 0: std::cout << "Faleminderit, mirupafshim!\n"; break;
            default: std::cout << "Zgjedhje e pavlefshme.\n";
        }
    } while (choice != 0);

    return 0;
}