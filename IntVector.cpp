#include "IntVector.h"

// init
IntVector::IntVector() : data(nullptr), size(0) {}

IntVector::IntVector(size_t n, int value) : size(n) {
  data = new int[size];
  for (size_t i = 0; i < size; i++)
    set(i, value); // через set
}

IntVector::IntVector(const IntVector &other) : size(other.size) {
  data = new int[size];
  for (size_t i = 0; i < size; i++)
    set(i, other.get(i));
}

IntVector::~IntVector() { delete[] data; }

IntVector &IntVector::operator=(const IntVector &other) {
  if (this == &other)
    return *this;
  delete[] data;
  size = other.size;
  data = new int[size];
  for (size_t i = 0; i < size; i++)
    set(i, other.get(i));
  return *this;
}

// get/set
int IntVector::get(size_t index) const {
  if (index >= size)
    throw std::out_of_range("Index out of range");
  return data[index];
}
void IntVector::set(size_t index, int value) {
  if (index >= size)
    throw std::out_of_range("Index out of range");
  data[index] = value;
}

// індексування
int &IntVector::operator[](size_t index) {
  if (index >= size)
    throw std::out_of_range("Index out of range");
  return data[index];
}
const int &IntVector::operator[](size_t index) const {
  if (index >= size)
    throw std::out_of_range("Index out of range");
  return data[index];
}

// tostring
std::string IntVector::tostring() const {
  std::ostringstream oss;
  oss << "[";
  for (size_t i = 0; i < size; i++) {
    oss << get(i);
    if (i < size - 1)
      oss << ", ";
  }
  oss << "]";
  return oss.str();
}

// read/display
void IntVector::read(std::istream &in) {
  for (size_t i = 0; i < size; i++) {
    int val;
    in >> val;
    set(i, val); // через set
  }
}
void IntVector::display(std::ostream &out) const {
  out << tostring(); // через tostring
}

// оператори вводу/виводу
std::istream &operator>>(std::istream &in, IntVector &v) {
  v.read(in);
  return in;
}
std::ostream &operator<<(std::ostream &out, const IntVector &v) {
  v.display(out);
  return out;
}

// арифметика
IntVector operator-(const IntVector &a, const IntVector &b) {
  if (a.size != b.size)
    throw std::invalid_argument("Vectors must be same size");
  IntVector result(a.size);
  for (size_t i = 0; i < a.size; i++)
    result.set(i, a.get(i) - b.get(i));
  return result;
}

// порівняння
bool operator==(const IntVector &a, const IntVector &b) {
  if (a.size != b.size)
    return false;
  for (size_t i = 0; i < a.size; i++)
    if (a.get(i) != b.get(i))
      return false;
  return true;
}
bool operator!=(const IntVector &a, const IntVector &b) { return !(a == b); }

// нестандартні оператори !< та !>
bool operator! < (const IntVector &a, const IntVector &b) {
  return a.norm() >= b.norm(); // "не менше"
}
bool operator! > (const IntVector &a, const IntVector &b) {
  return a.norm() <= b.norm(); // "не більше"
}

// норма
int IntVector::norm() const {
  if (size == 0)
    return 0;
  int minVal = get(0), maxVal = get(0);
  for (size_t i = 1; i < size; i++) {
    if (get(i) < minVal)
      minVal = get(i);
    if (get(i) > maxVal)
      maxVal = get(i);
  }
  return std::abs(maxVal - minVal);
}
