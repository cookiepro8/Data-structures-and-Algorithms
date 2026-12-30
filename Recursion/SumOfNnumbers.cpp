#include <bits/stdc++.h>
using namespace std;

void print(int i, int sum){
    if(i<1) { cout << sum; return;}
    print(i-1, sum+i);
    
}

//functional recursion
int sum(int n){
    if(n == 0) return 0;
    return n+sum(n-1);
}

int main() {
	
    //sum of N numbers, N to 1
    // int sum = 6;
    int n;
    cin >> n;
    // print(n, 0);
    cout << sum(n);
}
