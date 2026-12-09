#include "calculator.h"
#include <iostream>

int getInteger() {
    std::cout<<"Enter an integer: ";
    int i {};
    std::cin>>i;
    return i;
}

char getOperator() {
    std::cout<<"Enter a operator ( + - * / ): ";
    char op {};
    std::cin>>op;
    return op;
}