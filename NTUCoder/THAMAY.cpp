#include <iostream>
#include <algorithm>
using namespace std;

int main() 
{
    int n,k;cin >> n >> k;
    int a[2000];
    for (int i = 0;i<n;i++){
      cin >> a[i];
    }
    sort(a,a+n);
    int res = 0;
    for (int i = n-1;i>=0;i-=k){
      res += a[i]-1;
    }
    res*=2;
    cout << res;
}
    