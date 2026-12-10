#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    // lambdas tutorial
    // auto f = [](int a, int b){return a+b}; 
    // cout << f(2,3) << endl;

    // int x = 42;
    // cout << [=](int a){return a*2 + x;}(5) << endl;
    // cout << x << endl;

    // cout << [&](int a){x++;return a*2 + x;}(5) << endl;
    // cout << x << endl;

    vector<int> v = {3,2,5,1,7};

    sort(v.begin(), v.end(),[](int a, int b){return a>b;});
    for (auto x: v){
        cout << x << " ";
    }
    cout << endl;

}