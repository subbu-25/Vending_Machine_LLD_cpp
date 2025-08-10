#ifndef TRANSACION_HPP
#define TRANSACION_HPP
#include<bits/stdc++.h>
using namespace std;
class Transaction{
    private:
        string transaction_id;
        string product_id;
        int quantity;
        double amount;
        bool successful;
    public:
        Transaction(string transaction_id, string product_id, int quantity, double amount);
        string getTransactionId() const;
        string getProductId() const;
        int getQuantity() const;
        double getAmount() const;
        time_t getTimestamp() const;
        bool isSuccessful() const;
        void setSuccessful(bool status);
        void displayInfo() const;
};



#endif