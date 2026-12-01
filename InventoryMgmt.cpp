
#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Class representing a Product
class Product {
private:
    int productID;
    string productName;
    int quantity;
    double price;

public:
    // Constructor
    Product(int id, string name, int qty, double p) {
        productID = id;
        productName = name;
        quantity = qty;
        price = p;
    }

    // Getters
    int getProductID() {
        return productID;
    }

    string getProductName() {
        return productName;
    }

    int getQuantity() {
        return quantity;
    }

    double getPrice() {
        return price;
    }
};

// Class representing Inventory
class Inventory {
private:
    vector<Product> products;

public:
    // Add a product
    void addProduct(int id, string name, int qty, double price) {

        // Check if product ID already exists
        for (int i = 0; i < products.size(); i++) {
            if (products[i].getProductID() == id) {
                cout << "Product ID already exists!" << endl;
                return;
            }
        }

        // Add product
        if (qty > 0 && price >= 0) {
            products.push_back(Product(id, name, qty, price));
            cout << "Product added successfully!" << endl;
        }
        else {
            cout << "Invalid quantity or price!" << endl;
        }
    }

    // Remove a product
    void removeProduct(int id) {
        for (int i = 0; i < products.size(); i++) {
            if (products[i].getProductID() == id) {
                products.erase(products.begin() + i);
                cout << "Product removed successfully!" << endl;
                return;
            }
        }

        cout << "Product Not Found!" << endl;
    }

    // Display all products
    void displayProducts() {
        if (products.empty()) {
            cout << "Inventory is empty!" << endl;
            return;
        }

        cout << "\n===== INVENTORY PRODUCTS =====" << endl;

        for (int i = 0; i < products.size(); i++) {
            cout << "\nProduct " << i + 1 << endl;
            cout << "Product ID: " << products[i].getProductID() << endl;
            cout << "Name: " << products[i].getProductName() << endl;
            cout << "Quantity: " << products[i].getQuantity() << endl;
            cout << "Price: Rs. " << products[i].getPrice() << endl;
        }
    }

    // Check total number of products
    void checkTotalProducts() {
        cout << "\nTotal Product Entries: " << products.size() << endl;
    }
};

// Main function
int main() {
    Inventory inventory;

    int choice;
    int id, qty;
    string name;
    double price;

    do {
        cout << "\n===== INVENTORY MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add a Product" << endl;
        cout << "2. Remove a Product" << endl;
        cout << "3. Display All Products" << endl;
        cout << "4. Check Total Products" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Product ID: ";
                cin >> id;

                cout << "Enter Product Name: ";
                cin >> name;

                cout << "Enter Quantity: ";
                cin >> qty;

                cout << "Enter Price: ";
                cin >> price;

                inventory.addProduct(id, name, qty, price);
                break;

            case 2:
                cout << "Enter Product ID to Remove: ";
                cin >> id;

                inventory.removeProduct(id);
                break;

            case 3:
                inventory.displayProducts();
                break;

            case 4:
                inventory.checkTotalProducts();
                break;

            case 5:
                cout << "Exiting Inventory System..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}
