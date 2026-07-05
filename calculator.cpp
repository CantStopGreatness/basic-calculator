#include <iostream>
#include <stdexcept>
#include <limits>

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
void printCalc();

double add(double a, double b){
    return a + b;
}

double subtract(double a, double b){
    return a - b;
}

double multiply(double a, double b){
    return a * b;
}

double divide(double a, double b){
    if (b == 0){
        throw std::invalid_argument("Division by zero is undefined.");
    }

    return a / b;
}

void printCalc(){
    std::cout << "\n===== Basic Calculator =====\n"
              << " 1. Add\n"
              << " 2. Subtract\n"
              << " 3. Multiply\n"
              << " 4. Divide\n"
              << " 5. Exit\n"
              << " -----------\n"
              << " Choose an option: ";
}

int main() {
    int choice;
    double a;
    double b;
    double res;
 
    while (true) {
        printCalc();
 
        // Validate menu input
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number.\n";
            continue;
        }
 
        if (choice == 5) {
            std::cout << " Goodbye!\n";
            break;
        }
 
        if (choice < 1 || choice > 4) {
            std::cout << "Invalid option. Choose 1-5.\n";
            continue;
        }
 
        std::cout << " Enter first number:  ";
        std::cin  >> a;
        std::cout << " Enter second number: ";
        std::cin  >> b;
 
        try {
            switch (choice) {
                case 1: res = add(a, b);      std::cout << " " << a << " + " << b << " = " << res << "\n"; break;
                case 2: res = subtract(a, b); std::cout << " " << a << " - " << b << " = " << res << "\n"; break;
                case 3: res = multiply(a, b); std::cout << " " << a << " * " << b << " = " << res << "\n"; break;
                case 4: res = divide(a, b);   std::cout << " " << a << " / " << b << " = " << res << "\n"; break;
            }
        } catch (const std::invalid_argument &e) {
            std::cout << "Error: " << e.what() << "\n";
        }
    }
 
    return 0;
}