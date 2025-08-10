#ifndef PRODUCT_HPP
#define PRODUCT_HPP
#include<bits/stdc++.h>
using namespace std;
class Product{
    private:
        string product_id;
        string name;
        double price;
        int quantity;
        bool available;
    public:
        Product(string product_id, string name, double price, int quantity);
        string getProductId()const;
        string getName()const;
        double getPrice()const;
        int getQuantity()const;
        bool getAvailability()const;
        void setPrice(double price);
        void setQuantity(int amount);
        void addQuantity(int amount);
        bool removeQuantity(int amount);
        void displayInfo()const;
        


};
#endif 