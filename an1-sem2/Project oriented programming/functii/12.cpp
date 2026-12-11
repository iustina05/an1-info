#include <iostream>
#include <fstream>
using namespace std;

void f(bool b) {
  std::cout << "1";
  if (b) {
    throw std::runtime_error("Error");
  } std::cout << "3";
}
int main() {
  try {
    f(false);
    f(true);
    f(false);
  } catch (std::exception& ex) {
    std::cout << "4";
  }
  return 0;
}