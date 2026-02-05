#include<bits/stdc++.h>
using namespace std;

double stirlingFactorial(int n) {
    if (n == 0 || n == 1) return 1.0;
    return sqrt(2 * M_PI * n) * pow(n / M_E, n);
}

int main(){
    int n;
    cin >> n;
    cout << stirlingFactorial(n) << endl;
    return 0;
}