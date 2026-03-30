#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <vector>

int main() {
  const int SIZE = 32768;
  std::vector<int> data(SIZE);

  for (int i = 0; i < SIZE; i++) {
    data[i] = std::rand() % 256;
  }
  // std::sort(data.begin(), data.end());
  long long sum = 0;
  for (int iter = 0; iter < 100000; iter++) {
    for (int i = 0; i < SIZE; i++) {
      if (data[i] >= 128) {
        sum += data[i];
      }
    }
  }

  return 0;
}
