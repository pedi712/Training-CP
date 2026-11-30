#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int n; cin >> n;
    if(n == 0 || n == 4 || n == 6 || n == 9) cout << 1;
    else if(n == 8) cout << 2;
    else cout << 0;
}
