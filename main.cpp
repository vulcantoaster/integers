#include <iostream>

int main() {
    // 1. Create three integer variables for user input
    int val1 = 0;
    int val2 = 0;
    int val3 = 0;

    // Prompt the user for input
    std::cout << "Enter three integer values separated by spaces: ";
    if (!(std::cin >> val1 >> val2 >> val3)) {
        std::cerr << "Invalid input. Please enter integers only." << std::endl;
        return 1;
    }

    std::cout << "\n--- Allocated Variables ---" << std::endl;
    std::cout << "val1: " << val1 << " (Address: " << &val1 << ")" << std::endl;
    std::cout << "val2: " << val2 << " (Address: " << &val2 << ")" << std::endl;
    std::cout << "val3: " << val3 << " (Address: " << &val3 << ")" << std::endl;

    // 2. Create integer pointers pointing to dynamically allocated memory (Heap)
    // We initialize them with the values entered by the user using the 'new' operator
    int* ptr1 = new int(val1);
    int* ptr2 = new int(val2);
    int* ptr3 = new int(val3);

    // 3. Display the contents of the pointers
    std::cout << "\n--- Dynamic Memory (Pointers) ---" << std::endl;
    std::cout << "ptr1 points to address: " << ptr1 << " | Value stored: " << *ptr1 << std::endl;
    std::cout << "ptr2 points to address: " << ptr2 << " | Value stored: " << *ptr2 << std::endl;
    std::cout << "ptr3 points to address: " << ptr3 << " | Value stored: " << *ptr3 << std::endl;

    // 4. Memory Management: Free the allocated heap memory using 'delete'
    delete ptr1;
    delete ptr2;
    delete ptr3;

    // 5. Reset pointers to nullptr to avoid dangling pointers (Good practice!)
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    std::cout << "\nMemory successfully deallocated. Program exiting safely." << std::endl;

    return 0;
}/*
 * main.cpp
 *
 *  Created on: Jun 28, 2026
 *      Author: Doomt
 */




