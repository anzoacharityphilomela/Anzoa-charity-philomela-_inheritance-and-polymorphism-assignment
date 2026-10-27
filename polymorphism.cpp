#include <iostream>
#include <string>

// 1. Parent class with a virtual member function
class Payment {
protected:
    double amount;

public:
    Payment(double amt) : amount(amt) {}

    // Virtual function enabling runtime polymorphism
    virtual void processPayment() {
        std::cout << "Processing a generic payment of $" << amount << std::endl;
    }

    // Virtual destructor ensuring proper cleanup of derived objects
    virtual ~Payment() {} 
};

// 2. Derived class 1 overriding the virtual function
class CreditCardPayment : public Payment {
private:
    std::string cardNumber;

public:
    CreditCardPayment(double amt, std::string card) : Payment(amt), cardNumber(card) {}

    void processPayment() override {
        std::cout << "Processing credit card payment of $" << amount 
                  << " using card ending in " << cardNumber.substr(cardNumber.length() - 4) << "." << std::endl;
    }
};

// 2. Derived class 2 overriding the virtual function
class PayPalPayment : public Payment {
private:
    std::string email;

public:
    PayPalPayment(double amt, std::string mail) : Payment(amt), email(mail) {}

    void processPayment() override {
        std::cout << "Processing PayPal payment of $" << amount 
                  << " logged in as " << email << "." << std::endl;
    }
};

int main() {
    // Create base-class pointers
    Payment* paymentPtr = nullptr;

    // Create instances of derived classes
    CreditCardPayment visa(120.50, "1234567890123456");
    PayPalPayment personalAccount(45.00, "myemail@gmail.com");

    std::cout << "--- Runtime Polymorphism Demonstration ---" << std::endl;

    // 3. Point base pointer to Credit Card object and call overridden function
    paymentPtr = &visa;
    paymentPtr->processPayment(); // Behaves uniquely for CreditCard

    // 4. Point the exact same base pointer to PayPal object and call function
    paymentPtr = &personalAccount;
    paymentPtr->processPayment(); // Behaves uniquely for PayPal

    return 0;
}