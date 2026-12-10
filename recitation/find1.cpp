// Εισάγετε 10 ακέραιες τιμές σε ένα std::vector. 
// Εξετάστε αν το ακέραιο μέρος του μέσου όρου των τιμών υπάρχει στο std::vector.

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main()
{
    vector<int> v{3, 1, 6, 7, 2, 4, 5, 8, 9, 4};

    int avg = accumulate(v.begin(), v.end(), 0) / static_cast<int>(v.size());

    cout << "AVERAGE=" << avg << endl;
    vector<int>::iterator itr = find(v.begin(), v.end(), avg);

    cout << boolalpha << "EXISTS=" << (itr != v.end()) << endl;
}

/*
AVERAGE=4
EXISTS=true
*/