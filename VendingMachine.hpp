#ifndef VENDING_MACHINE_HPP
#define VENDING_MACHINE_HPP
#include "Product.hpp"
#include "Transaction.hpp"
#include<bits/stdc++.h>
using namespace std;
class VendingMachine{
    private:


        string machine_id;
        bool operational;
        vector<Product*>products;
        vector<Transaction*>transactions;
        double cashBalance;
        int productIdCounter;
        int transactionIdCounter;


    public:

        VendingMachine(string machine_id);
        ~VendingMachine();
        string getMachineId()const;
        bool isOperational()const;
        double getCashBalance()const;
        vector<Product*>getProducts()const;
        vector<Transaction*>getTransactions()const;

        Product* addProduct(string name,double price,int quantity);
        void removeProduct(string product_id);
        bool restockProduct(string product_id,int quantity);
        bool updatePrice(string product_id,double price);
        void addCash(double amount);
        bool withdrawCash(double amount);
        void setOperational(bool status);
        Transaction* purchaseProduct(string product_id,int qunatity,double amount_paid);



        void displayInventory()const;
        void displayTransactions()const;
        void displayMachineInfo()const;

    private:

        Product* findProduct(string product_id)const;
        string generateProductId();
        string generateTransactionId();

};
#endif