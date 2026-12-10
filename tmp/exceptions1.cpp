#include <iostream>
#include <stdexcept>
#include <vector>

using namespace std;

int main() {
  vector<int> v = {3, 2, 6, 4, 3, 7};

  // cout << v[0] << endl;
  // cout << v[100] << endl;
  // cout << v[2] << endl;
  try {
    cout << v.at(0) << endl;
    cout << v.at(100) << endl;
    cout << v.at(2) << endl;
  } catch (exception err) {
    cout << err.what() << endl;
  }
  cout << "finished!" << endl;
}
