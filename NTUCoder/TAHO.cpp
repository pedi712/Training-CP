#include <iostream>
using namespace std;
int main(){
  int n,m;cin >> n >> m;
  if (n == 1&&m == 1){
    cout << 0;
  }
  else{
    int x = n,y = m;
    int k = 0;
    while (x >= 1&&y >= 1&&max(x,y) >= 2){
      if (x > y){
        x-=2;
        y-=1;
      }
      else{
        x-=1;
        y-=2;
      }
      k++;
    }
    cout << k << '\n';
    while (n >= 1&&m >= 1&&max(m,n)>=2){
      if (n > m){
        cout << 2 << " " << 1 << '\n';
        n-=2;
        m-=1;
      }
      else{
        n-=1;
        m-=2;
        cout << 1 << " " << 2 << '\n';
      }
    }
  }
}
    