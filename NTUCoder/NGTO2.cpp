#include <iostream>
#define MAX 10000000
using namespace std;
int main()
{
    int n;
    bool sieve[MAX] = {0};
    sieve[0] = 1;
    sieve[1] = 1;
    for(int i = 2;i<=MAX;i++) for(int j = i*2;j<=MAX;j+=i) sieve[j] = 1;
    int cnt = 0;
    cin>>n;
    for(int i = 1;i<=MAX;i++)
    {
        cnt+=!sieve[i];
        if(cnt == n)
        {
            cout << i;
            break;
        }
    }
}
    