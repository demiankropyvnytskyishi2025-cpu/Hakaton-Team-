#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Product {
    int id;
    string name;
    int category;
    string category_name;
    double price;
    int amount = 100; // Default amount
};

int main() {
    vector<Product> product_catalogue = {
        {1, "Smartphone", 1, "Electronics", 699.99},
        {2, "Laptop", 1,"Electronics", 999.99},
        {3, "Tablet", 1,"Electronics", 499.99},
        {4, "Smartwatch", 1,"Electronics", 199.99},
        {5, "Jeans", 2,"Clothing", 49.99},
        {6, "T-Shirt", 2,"Clothing", 19.99},
        {7, "Shirt", 2,"Clothing", 14.99},
        {8, "Jacket", 2,"Clothing", 14.99},
        {9, "Blender", 3,"Home & Kitchen", 89.99},
        {10, "Cookware Set", 3,"Home & Kitchen", 129.99},
        {11, "Toaster", 3,"Home & Kitchen", 29.99},
        {12, "Microwave", 3,"Home & Kitchen", 99.99}
    };

    cout << "What product are you looking for?" << endl;
    string search_name;
    cin >> search_name;
    for (int i = 0; i < product_catalogue.size(); i++) {
        if (product_catalogue[i].name == search_name) {
            cout << "ID: " << product_catalogue[i].id << ", Name: " << product_catalogue[i].name << ", Price: $" << product_catalogue[i].price << ", Amount: " << product_catalogue[i].amount << endl;
        
        cout << "Do you want to buy it? (1 for yes, 0 for no)" << endl;
                int buy_choice;
                cin >> buy_choice;
                if (buy_choice == 1) {
                    cout << "Thank you for your purchase!" << endl;
                    product_catalogue[i].amount -= 1;
                    
                } else {
                    cout << "Maybe next time!" << endl;
                    
                }
            }
    }
   
    return 0;

}