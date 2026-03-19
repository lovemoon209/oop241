#include "IntVector.h"
#include <iostream>

int main() {
  IntVector v1(3); // init
  std::cout << "Введіть 3 елементи для v1: ";
  std::cin >> v1; // read через set

  std::cout << "Вектор v1: " << v1 << std::endl; // display через tostring

  IntVector v2(3, 5); // init з параметрами
  std::cout << "Вектор v2: " << v2 << std::endl;

  IntVector v3 = v1 - v2; // віднімання
  std::cout << "v1 - v2 = " << v3 << std::endl;

  std::cout << "Норма v1 = " << v1.norm() << std::endl;
