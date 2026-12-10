#include <exception>
#include <iostream>

using namespace std;

class SensorException : public exception {
private:
  int val;
  string msg;

public:
  SensorException(int v) : val(v), msg("Wrong value " + to_string(val)) {}
  virtual const char *what() const noexcept { return msg.c_str(); }
};

int readSensor(int x) {
  if (x < 0)
    throw SensorException(x);
  return x;
}

int main() {
  try {
    int x;
    cin >> x;
    cout << readSensor(x);
  } catch (SensorException ex) {
    cout << ex.what() << endl;
  }
}