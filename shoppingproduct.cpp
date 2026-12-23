//Create a class Product containing productId, productName, and price. Provide overloaded functions calculatePrice() such that one version returns the original price, another accepts a discount percentage, and another accepts discount percentage plus delivery charge. Dynamically create Product objects at runtime using object pointers and new. Allow the user to enter the number of products first and dynamically allocate memory for them. Display all product details and correctly release the allocated memory using delete or delete[].
#include <iostream>
#include <string>
using namespace std;
class Product {
    int productId;
    string productName;
    float price;
public:
    Product(int id, string name, float p) {
        productId = id;
        productName = name;
        price = p;
    }
    float calculatePrice() {
        return price;
    }
    float calculatePrice(float discountPercentage) {
        return price - (price * discountPercentage / 100);
    }
    float calculatePrice(float discountPercentage, float deliveryCharge) {
        return (price - (price * discountPercentage / 100)) + deliveryCharge;
    }
    void display() {
        cout << "Product ID: " << productId << endl;
        cout << "Product Name: " << productName << endl;
        cout << "Product Price: " << price << endl;
    }
};
