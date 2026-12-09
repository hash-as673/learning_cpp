#include "calculator.h"
#include <iostream>

int calculate(int x, char op, int y){
    if (op == '+') {
        return x + y;
    }
    else if (op == '-') {
        return x - y;
    }
    else if (op == '*') {
        return x + y;
    }
    else if (op == '/')
    {
        return x / y;
    }
    else {
        std::cout<<"Invalid character!";
        return -1;
    }
}
