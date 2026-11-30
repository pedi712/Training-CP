#include <iostream>
#include <algorithm>
using namespace std;
int main(){
  int n,t;
  cin >> n >> t;
  int a[100];
  for (int i = 0;i<n;i++){
    cin >> a[i];
  }
  sort(a,a+n);
  int k;cin >> k;
  if ((a[k-1]+t>=a[n-1])||(a[k-1]-t<=a[0])){
    cout << a[n-1]-a[0];
  }
  else{
    cout << a[n-1]-a[0]+min(a[k-1]-a[0],a[n-1]-a[k-1]);
  }
}
    