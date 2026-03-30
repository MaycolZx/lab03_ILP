#include <chrono>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  const long long N = 15000;

  std::cout << "Memoria para una matriz de " << N << "x" << N << "...\n";
  std::vector<int> data(N * N, 0);

  // (Column-major)
  std::cout << "For INEFICIENTE (Saltando entre paginas)...\n";
  auto start_inefficient = std::chrono::high_resolution_clock::now();

  for (long long j = 0; j < N; j++) {
    for (long long i = 0; i < N; i++) {
      data[i * N + j] = 1;
    }
  }

  auto end_inefficient = std::chrono::high_resolution_clock::now();
  std::chrono::duration<double> diff_inefficient =
      end_inefficient - start_inefficient;
  std::cout << "Tiempo : " << diff_inefficient.count() << " s.\n\n";

  // (Row-major)
  std::cout << "For EFICIENTE (Aprovechando paginas y cache)...\n";
  auto start_efficient = std::chrono::high_resolution_clock::now();
  for (long long i = 0; i < N; i++) {
    for (long long j = 0; j < N; j++) {
      data[i * N + j] = 2;
    }
  }

  auto end_efficient = std::chrono::high_resolution_clock::now();
  std::chrono::duration<double> diff_efficient =
      end_efficient - start_efficient;
  std::cout << "Tiempo : " << diff_efficient.count() << " s.\n";

  return 0;
}
