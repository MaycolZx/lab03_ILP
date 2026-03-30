#include <chrono>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  const int SIZE = 100000000;
  vector<int> data(SIZE, 2);

  long long sum_lenta = 0;

  auto start1 = std::chrono::high_resolution_clock::now();
  for (int i = 0; i < SIZE; i++) {
    sum_lenta += data[i];
  }
  auto end1 = std::chrono::high_resolution_clock::now();
  cout << "Suma secuencial: "
       << std::chrono::duration<double>(end1 - start1).count() << " s\n";
  cout << "Suma lenta: " << sum_lenta << endl;

  long long sum0 = 0, sum1 = 0, sum2 = 0, sum3 = 0;
  auto start2 = std::chrono::high_resolution_clock::now();
  for (int i = 0; i < SIZE; i += 4) {
    sum0 += data[i];
    sum1 += data[i + 1];
    sum2 += data[i + 2];
    sum3 += data[i + 3];
  }
  auto end2 = std::chrono::high_resolution_clock::now();
  cout << "Suma en P: " << std::chrono::duration<double>(end2 - start2).count()
       << " s\n";
  long long sum_rapida = sum0 + sum1 + sum2 + sum3;
  cout << "Suma rapida: " << sum_rapida << endl;

  return 0;
}
