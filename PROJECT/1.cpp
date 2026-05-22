

#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

// ================= MENU ITEM =================
class MenuItem {
public:
    int id;
    string name;
    double price;

    MenuItem(int id, string name, double price) {
        this->id = id;
        this->name = name;
        this->price = price;
    }
};

// ================= CUSTOMER BASE CLASS =================
class Customer {
protected:
    string name;

public:
    Customer(string name) {
        this->name = name;
    }

    virtual double getDiscountRate() = 0;

    string getName() {
        return name;
    }
};

// ================= REGULAR CUSTOMER =================
class RegularCustomer : public Customer {
public:
    RegularCustomer(string name) : Customer(name) {}

    double getDiscountRate() {
        return 0.0;
    }
};

// ================= VIP CUSTOMER =================
class VIPCustomer : public Customer {
public:
    VIPCustomer(string name) : Customer(name) {}

    double getDiscountRate() {
        return 0.10;  // 10% discount
    }
};

// ================= FOOD ORDERING SYSTEM =================
class FoodOrderingSystem {
private:
    vector<MenuItem> menu;

public:
    FoodOrderingSystem() {
        menu.push_back(MenuItem(1, "Pizza", 250));
        menu.push_back(MenuItem(2, "Burger", 120));
        menu.push_back(MenuItem(3, "Pasta", 180));
        menu.push_back(MenuItem(4, "Sandwich", 100));
        menu.push_back(MenuItem(5, "French Fries", 90));
        menu.push_back(MenuItem(6, "Noodles", 160));
        menu.push_back(MenuItem(7, "Manchurian", 170));
        menu.push_back(MenuItem(8, "Paneer Tikka", 220));
        menu.push_back(MenuItem(9, "Chicken Roll", 190));
        menu.push_back(MenuItem(10, "Veg Roll", 150));
        menu.push_back(MenuItem(11, "Fried Rice", 160));
        menu.push_back(MenuItem(12, "Spring Roll", 140));
        menu.push_back(MenuItem(13, "Momos", 130));
        menu.push_back(MenuItem(14, "Cheese Burger", 160));
        menu.push_back(MenuItem(15, "Hot Dog", 140));
        menu.push_back(MenuItem(16, "Ice Cream", 80));
        menu.push_back(MenuItem(17, "Cold Coffee", 110));
        menu.push_back(MenuItem(18, "Milk Shake", 120));
        menu.push_back(MenuItem(19, "Chocolate Cake", 200));
        menu.push_back(MenuItem(20, "Soft Drink", 60));
    }

    void displayMenu() {
        cout << "\n====== FOOD MENU ======\n";
        for (auto item : menu) {
            cout << item.id << ". " << item.name
                 << " - Rs " << item.price << endl;
        }
    }

    MenuItem getItemById(int id) {
        for (auto item : menu) {
            if (item.id == id)
                return item;
        }
        throw runtime_error("Invalid Item ID!");
    }

    void placeOrder() {
        int itemId, quantity, choice;
        string cname;

        displayMenu();

        cout << "\nEnter Item ID: ";
        cin >> itemId;

        cout << "Enter Quantity: ";
        cin >> quantity;

        if (quantity <= 0)
            throw runtime_error("Quantity must be positive!");

        cout << "\nEnter Customer Name: ";
        cin.ignore();
        getline(cin, cname);

        cout << "Customer Type (1-Regular, 2-VIP): ";
        cin >> choice;

        Customer* customer;
        if (choice == 2)
            customer = new VIPCustomer(cname);
        else
            customer = new RegularCustomer(cname);

        MenuItem item = getItemById(itemId);

        double totalBeforeDiscount = item.price * quantity;
        double discount = totalBeforeDiscount * customer->getDiscountRate();
        double finalAmount = totalBeforeDiscount - discount;

        // ===== DISPLAY BILL =====
        cout << "\n===== ORDER RECEIPT =====\n";
        cout << "Customer Name        : " << customer->getName() << endl;
        cout << "Item ID              : " << item.id << endl;
        cout << "Item Name            : " << item.name << endl;
        cout << "Price per Item       : Rs " << item.price << endl;
        cout << "Quantity             : " << quantity << endl;
        cout << "Total Before Discount: Rs " << totalBeforeDiscount << endl;

        if (choice == 2)
            cout << "VIP Discount (10%)   : Rs " << discount << endl;
        else
            cout << "Discount             : Rs 0" << endl;

        cout << "Final Amount Payable : Rs " << finalAmount << endl;
        cout << "Order Placed Successfully!\n";

        delete customer;
    }
};

// ================= MAIN FUNCTION =================
int main() {
    FoodOrderingSystem system;
    int option;

    do {
        cout << "\n====== ONLINE FOOD ORDERING SYSTEM ======\n";
        cout << "1. Place Order\n";
        cout << "2. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;

        try {
            if (option == 1) {
                system.placeOrder();
            } else if (option == 2) {
                cout << "\nThank you for using the system!\n";
            } else {
                cout << "\nInvalid choice!\n";
            }
        }
        catch (exception& e) {
            cout << "\nError: " << e.what() << endl;
        }

    } while (option != 2);

    return 0;
}
