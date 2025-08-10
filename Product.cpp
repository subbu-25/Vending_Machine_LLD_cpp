#include "Product.hpp"
Product::Product(string productId, string name, double price, int quantity)
    : product_id(productId), name(name), price(price), quantity(quantity), available(true) {}


 string Product::getProductId() const {
    return product_id;
}

string Product::getName()const{
    return name;
}
double Product::getPrice()const{
    return price;
}
int Product::getQuantity()const{
    return quantity;
}
bool Product::getAvailability()const{
    return available;
}
void Product::setPrice(double price){
    this->price=price;
}
void Product::setQuantity(int amount){
    this->quantity=amount;
}
void Product::addQuantity(int amount){
    quantity+=amount;
}
bool Product::removeQuantity(int amount){
    if(amount<=quantity){
        quantity-=amount;
        return true;
    }
    return false;
}
void Product::displayInfo()const{
    cout << "Product: " << name << " (ID: " << product_id << ")" << endl;
    cout << "Price: $" << fixed << setprecision(2) << price << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Status: " << (getAvailability() ? "Available" : "Not Available") << endl;
}