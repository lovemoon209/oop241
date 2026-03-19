#pragma once
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

class IntVector {
private:
  int *data;
  size_t size;

public:
  // Конструктори (init)
  IntVector();                        // без аргументів
  IntVector(size_t n, int value = 0); // з параметрами
  IntVector(const IntVector &other);  // копіювання
  ~IntVector();

  // Присвоєння
  IntVector &operator=(const IntVector &other);

  // Методи доступу (get/set)
  int get(size_t index) const;
  void set(size_t index, int value);
  size_t getSize() const { return size; }

  // Індексування
  int &operator[](size_t index);
  const int &operator[](size_t index) const;

  // tostring
  std::string tostring() const;
  operator std::string() const { return tostring(); }

  // read/display
  void read(std::istream &in);
  void display(std::ostream &out) const;

  // Оператори вводу/виводу
  friend std::istream &operator>>(std::istream &in, IntVector &v);
  friend std::ostream &operator<<(std::ostream &out, const IntVector &v);

  // Арифметика
  friend IntVector operator-(const IntVector &a, const IntVector &b);

  // Порівняння
  friend bool operator==(const IntVector &a, const IntVector &b);
  friend bool operator!=(const IntVector &a, const IntVector &b);

  // Нестандартні оператори !< та !>
  friend bool operator! < (const IntVector &a, const IntVector &b);
  friend bool operator! > (const IntVector &a, const IntVector &b);

  // Норма (max - min)
  int norm() const;
};
