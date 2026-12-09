#include "io.h"

int main() {
  const int n1{readNumber()};
  const int n2{readNumber()};
  const int sum{n1 + n2};

  writeAnswer(sum);
  return 0;
}
