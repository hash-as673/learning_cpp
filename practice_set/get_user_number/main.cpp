#include <iostream>

int getUserNumber() {
  std::cout << "Enter a number: ";
  int num{};
  std::cin >> num;
  return num;
}

int main() {
  const int n1{getUserNumber()};
  const int n2{getUserNumber()};
  const int sum{n1 + n2};
  std::cout << sum;
  return 0;
}
