#include <iostream>
#include <algorithm>
#define maxn 101
using namespace std;
int a[maxn];
int t[maxn];
int mi(int n)
{
    if(n == 1) return a[1];
    if(n == 2) return a[2];
    if(n == 3) return a[1]+a[2]+a[3];
    else if(t[n]) return t[n];
    else return t[n] = min(mi(n-1)+a[1]+a[n],mi(n-2)+a[1]+a[n]+2*a[2]);
}
void sol()
{
    int n;cin>>n;
    for(int i = 1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    cout << mi(n);
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    