// restaurant.h - strukturat dhe funksionet e perbashketa
#ifndef RESTAURANT_H
#define RESTAURANT_H

#include <cstdlib>
#include <iostream>
#include <string>
#include <vector>

struct Food {
    int id;
    std::string name;
    double price;
};

struct CartItem {
    Food food;
    int quantity;
};

typedef std::vector<CartItem> Cart;

// Lexon nje numer te plote; kthen -1 nese hyrja nuk eshte numer
inline int readNumber() {
    std::string line;
    if (!std::getline(std::cin, line)) std::exit(0);
    if (line.empty() || line.size() > 6 ||
        line.find_first_not_of("0123456789") != std::string::npos) {
        return -1;
    }
    return std::atoi(line.c_str());
}

// food_menu.cpp
void showFoodMenu(Cart& cart);

// cart.cpp
void addToCart(Cart& cart, const Food& food, int quantity);
double cartTotal(const Cart& cart);
void showCart(const Cart& cart);
void shoppingCartMenu(Cart& cart);

// checkout.cpp
void checkout(Cart& cart);

#endif
