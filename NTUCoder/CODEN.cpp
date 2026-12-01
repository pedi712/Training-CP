#include <iostream>
#include <algorithm>
using namespace std;
int main() 
{
    int n,m;
    cin >> n>>m;
    long long mins = min(n,m);
    long long maxs = max(n,m);
    if (mins == 1){
      long long a = max((long long)1,maxs/2+maxs%2);
      cout << a;
    }
    else{
      long long b = maxs/2;
      if (maxs%2 != 0){
        b++;
      }
      long long c = b*(mins/2);
      if (mins%2 != 0){
        c += b;
      }
      cout << c;
    }
}
    