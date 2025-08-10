#include <iostream>

int main() {

    int fizzCondition;
    int buzzCondition;
    std::cout << "Enter a 'Fizz' number: ";
    std::cin >> fizzCondition;

    std::cout << "Enter a 'Buzz' number: ";
    std::cin >> buzzCondition;

    for(int i = 1; i <= 100; i++) {
        if(i % fizzCondition == 0 && i % buzzCondition == 0) {
            std::cout << "Fizzbuzz!\n";
        } else if (i % fizzCondition == 0) {
            std::cout << "Fizz\n";
        } else if (i % buzzCondition == 0) {
            std::cout << "Buzz\n";
        } else {
            std::cout << i << '\n';
        }
    }

    return 0;

}