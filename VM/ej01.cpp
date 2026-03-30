#include <chrono>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  const int N = 10000;
  std::vector<int> matrix(N * N, 1);
  long long sum = 0;

  // Ejemplo bueno
  auto start1 = std::chrono::high_resolution_clock::now();
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      sum += matrix[i * N + j];
    }
  }
  auto end1 = std::chrono::high_resolution_clock::now();
  std::cout << "amigable con la memoria: "
            << std::chrono::duration<double>(end1 - start1).count() << " s\n";

  // Ejemplo malo
  auto start2 = std::chrono::high_resolution_clock::now();
  for (int j = 0; j < N; j++) {
    for (int i = 0; i < N; i++) {
      sum += matrix[i * N + j];
    }
  }
  auto end2 = std::chrono::high_resolution_clock::now();
  std::cout << "castigamos la memoria: "
            << std::chrono::duration<double>(end2 - start2).count() << " s\n";

  return 0;
}
