#include <iomanip>
#include <iostream>
#include <sstream>
using namespace std;

int main() {
    const double BURGER_PRICE = 8.50;
    const double PASTA_PRICE = 10.00;
    const double SALAD_PRICE = 6.25;
    const double LEMONADE_PRICE = 2.50;
    const double WATER_PRICE = 1.00;
    const double TAX_RATE = 0.08;

    int burgerQty;
    int pastaQty;
    int saladQty;
    int lemonadeQty;
    int waterQty;
    double tipPercent;

    cout << fixed << setprecision(2);

    cout << "S1Delights\n";
    cout << left << setw(16) << "Item" << right << setw(12) << "Price ($)" << '\n';
    cout << "-----------------------------------------\n";
    cout << left << setw(16) << "Burger" << right << setw(12) << BURGER_PRICE << '\n';
    cout << left << setw(16) << "Pasta" << right << setw(12) << PASTA_PRICE << '\n';
    cout << left << setw(16) << "Salad" << right << setw(12) << SALAD_PRICE << '\n';
    cout << left << setw(16) << "Lemonade" << right << setw(12) << LEMONADE_PRICE << '\n';
    cout << left << setw(16) << "Water" << right << setw(12) << WATER_PRICE << '\n';

    cout << "How many burgers? (0 for none): ";
    cin >> burgerQty;
    cout << "How many pasta? (0 for none): ";
    cin >> pastaQty;
    cout << "How many salads? (0 for none): ";
    cin >> saladQty;
    cout << "How many lemonades? (0 for none): ";
    cin >> lemonadeQty;
    cout << "How many waters? (0 for none): ";
    cin >> waterQty;
    cout << "Tip percentage (0 for no tip): ";
    cin >> tipPercent;

    double burgerTotal = burgerQty * BURGER_PRICE;
    double pastaTotal = pastaQty * PASTA_PRICE;
    double saladTotal = saladQty * SALAD_PRICE;
    double lemonadeTotal = lemonadeQty * LEMONADE_PRICE;
    double waterTotal = waterQty * WATER_PRICE;
    double subtotal = burgerTotal + pastaTotal + saladTotal + lemonadeTotal + waterTotal;
    double tax = subtotal * TAX_RATE;
    double tip = subtotal * (tipPercent / 100.0);
    double grandTotal = subtotal + tax + tip;

    cout << "\nS1Delights Receipt\n";
    cout << left << setw(16) << "Item"
         << right << setw(5) << "Qty"
         << setw(12) << "Unit ($)"
         << setw(12) << "Total ($)" << '\n';
    cout << "-----------------------------------------\n";
    cout << left << setw(16) << "Burger"
         << right << setw(5) << burgerQty
         << setw(12) << BURGER_PRICE
         << setw(12) << burgerTotal << '\n';
    cout << left << setw(16) << "Pasta"
         << right << setw(5) << pastaQty
         << setw(12) << PASTA_PRICE
         << setw(12) << pastaTotal << '\n';
    cout << left << setw(16) << "Salad"
         << right << setw(5) << saladQty
         << setw(12) << SALAD_PRICE
         << setw(12) << saladTotal << '\n';
    cout << left << setw(16) << "Lemonade"
         << right << setw(5) << lemonadeQty
         << setw(12) << LEMONADE_PRICE
         << setw(12) << lemonadeTotal << '\n';
    cout << left << setw(16) << "Water"
         << right << setw(5) << waterQty
         << setw(12) << WATER_PRICE
         << setw(12) << waterTotal << '\n';
    cout << "-----------------------------------------\n";
    cout << left << setw(28) << "Subtotal" << right << setw(12) << subtotal << '\n';
    cout << left << setw(28) << "Tax (8%)" << right << setw(12) << tax << '\n';
    stringstream tipLabelStream;
    tipLabelStream << fixed << setprecision(0) << tipPercent;
    string tipLabel = "Tip (" + tipLabelStream.str() + "%)";
    cout << left << setw(28) << tipLabel << right << setw(12) << tip << '\n';
    cout << left << setw(28) << "Grand total" << right << setw(12) << grandTotal << '\n';
    cout << "Thank you for dining with us!\n";

    return 0;
}
