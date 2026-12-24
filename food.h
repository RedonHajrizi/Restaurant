#ifndef FOOD_H
#define FOOD_H

#include <string>

// Produktet dhe cmimet
const int ITEMS = 3;
const std::string NAMES[ITEMS] = {"Burger", "Pizza", "Cola"};
const double PRICES[ITEMS] = {2.50, 3.00, 1.00};

void printMenu();
void showDailyOffer();
void suggestOrder();
void showFoodMenu();

#endif