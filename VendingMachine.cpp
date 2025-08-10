#include"VendingMachine.hpp"

VendingMachine::VendingMachine(string machine_id ):
machine_id(machine_id),cashBalance(0.0),operational(true),productIdCounter(1),transactionIdCounter(1){}

VendingMachine::~VendingMachine(){
    for(auto product:products){
        delete product;
    }
    for(auto transaction:transactions){
        delete transaction;
    }
}

string VendingMachine::getMachineId()const{
    return machine_id;
}
double VendingMachine::getCashBalance()const{
    return cashBalance;
}
bool VendingMachine::isOperational()const{
    return operational;
}
Product* VendingMachine::addProduct(string name,double price,int quantity){
    string product_id=generateProductId();
    Product* product=new Product(product_id,name,price,quantity);
    products.push_back(product);
    return product;
}
void VendingMachine::removeProduct(string product_id){
    for (auto it = products.begin(); it != products.end(); ++it) {
        if ((*it)->getProductId() == product_id) {
            delete *it;
            products.erase(it);
            break; 
        }
    }
}
bool VendingMachine::restockProduct(string product_id,int qunatity){
    Product* product=findProduct(product_id);
    if(!product)return false;
    product->addQuantity(qunatity);
    return true;
}
bool VendingMachine::updatePrice(string product_id,double amount){
    Product* product=findProduct(product_id);
    if(!product)return false;
    product->setPrice(amount);
    return true;

}
Transaction* VendingMachine::purchaseProduct(string product_id,int quantity,double amount_paid){
    Product* product=findProduct(product_id);
    if(!product|| !product->getAvailability() || product->getQuantity()<quantity)return nullptr;
    double totalCost = product->getPrice() * quantity;
    if (amount_paid < totalCost) return nullptr;
    string transactionId = generateTransactionId();
    Transaction* transaction = new Transaction(transactionId, product_id, quantity, totalCost);
    if (product->removeQuantity(quantity)) {
        addCash(totalCost);
        transaction->setSuccessful(true);
        transactions.push_back(transaction);
        return transaction;
    }
    
    delete transaction;
    return nullptr;

}
void VendingMachine::addCash(double amount) {
    cashBalance += amount;
}

bool VendingMachine::withdrawCash(double amount) {
    if (amount <= cashBalance) {
        cashBalance -= amount;
        return true;
    }
    return false;
}

void VendingMachine::setOperational(bool status) {
    operational = status;
}

void VendingMachine::displayInventory() const {
    cout << "\nCurrent Inventory:" << endl;
    for (const auto& product : products) {
        product->displayInfo();
        cout << "------------------------" << endl;
    }
}
void VendingMachine::displayTransactions() const {
    cout << "\nTransaction History:" << endl;
    for (const auto& transaction : transactions) {
        transaction->displayInfo();
        cout << "------------------------" << endl;
    }
}

void VendingMachine::displayMachineInfo() const {
    cout << "\nVending Machine Info:" << endl;
    cout << "ID: " << machine_id << endl;
    cout << "Status: " << (operational ? "Operational" : "Out of Service") << endl;
    cout << "Cash Balance: $" << fixed << setprecision(2) << cashBalance << endl;
    cout << "Products Available: " << products.size() << endl;
    cout << "Total Transactions: " << transactions.size() << endl;
}
Product* VendingMachine::findProduct( string productId) const {
    for (auto product : products) {
        if (product->getProductId() == productId) {
            return product;
        }
    }
    return nullptr; 
}
string VendingMachine::generateProductId() {
    return "P" + to_string(productIdCounter++);
}

string VendingMachine::generateTransactionId() {
    return "T" + to_string(transactionIdCounter++);
} 


