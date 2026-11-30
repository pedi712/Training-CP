#include <iostream>
using namespace std;

int main() 
{
    int n;cin >> n;
    long long a[51][51];
    a[1][1] = 1;
    for (int i = 1;i<=n;i++){
      for (int j = 1;j<=i;j++){
        if (i == 1||i == j){
          a[i][i] = 1;
          cout << a[i][j] << " ";
        }
        else{
          a[i][j] = a[i-1][j-1]+a[i-1][j];
          cout << a[i][j] << " ";
        }
      }
      cout << '\n';
    }
}
    