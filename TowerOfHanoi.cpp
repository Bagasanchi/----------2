#include<bits/stdc++.h>
using namespace std;

void pm(int start, int end){
    cout<<start<<" "<<end<<endl;
}

void hanoi(int n, char start, char end) {
    if (n==1) pm(start - 'A' + 1,end - 'A' + 1);
    else{
        char aux = 'A' + 'B' + 'C' - start - end;
        hanoi(n-1, start, aux);
        pm(start - 'A' + 1,end - 'A' + 1);
        hanoi(n-1, aux, end);
    }
}

int main(){
    int n;
    cin>>n;
    hanoi(n,'A','C');
    return 0;
}