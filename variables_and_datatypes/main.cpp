#include <ios>
#include <iostream>

int main() {

  [[maybe_unused]] double pi{3.14};
  [[maybe_unused]] double gravity{3.14};
  [[maybe_unused]] double phi{1.61803};

  int i{34};
  float f{3.14};
  char c{'a'};
  bool b{true};
  std::string s{"Hello World"};

  std::cout << std::boolalpha;

  std::cout << i << '\n';
  std::cout << f << '\n';
  std::cout << c << '\n';
  std::cout << b << '\n';
  std::cout << s << '\n';

  return 0;
}
