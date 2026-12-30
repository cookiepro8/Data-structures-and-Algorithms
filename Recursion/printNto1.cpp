#include <bits/stdc++.h>
using namespace std;

void print(int i, int n){
    if(i<1) return;
    cout << i;
    print(i-1, n);
}
int main() {
	// print N to 1
	//5 4 3 2 1
	int n;
	cin >> n;
	   print(n, n);
}
