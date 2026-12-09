#include "calculator.h"
#include <iostream>

int main() {
    const int n1 {getInteger()};
    const int n2 {getInteger()};
    const char op {getOperator()};
    const int result {calculate(n1,  op,  n2)};
    std::cout<<result;
    return 0;
    
}