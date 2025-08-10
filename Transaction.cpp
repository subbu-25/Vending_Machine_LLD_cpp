#include "Transaction.hpp"

Transaction::Transaction(string transaction_id, string product_id, int quantity, double amount):
transaction_id(transaction_id),product_id(product_id),quantity(quantity),amount(amount){}

string Transaction::getTransactionId() const { return transaction_id; }
string Transaction::getProductId() const { return product_id; }
int Transaction::getQuantity() const { return quantity; }
double Transaction::getAmount() const { return amount; }
bool Transaction::isSuccessful() const { return successful; }
void Transaction::setSuccessful(bool status) {
    successful = status;
}
void Transaction::displayInfo() const {
    cout << "Transaction " << transaction_id << ":" << endl;
    cout << "Product ID: " << product_id << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Amount: $" << fixed << setprecision(2) << amount << endl;
    cout << "Status: " << (successful ? "Successful" : "Failed") << endl;
} 
