#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int check(int n)
{
    while(n)
    {
        if(n % 100 == 20 || n % 100 == 11)
            return 1;
        n /= 10;
    }
    return 0;
}

int main() {

    int a, b;
    cin >> a >> b;
    int cnt = 0;
    for(int i = a; i <= b; i++)
    {
        if(check(i))
            cnt++;
    }
    if(cnt % 2011 == 0)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}
    