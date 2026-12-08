#include <iostream>
#include <algorithm>
#define ull unsigned long long
using namespace std;
void sol()
{
    ull num[9][61] = {0},pow[9][61] = {0};
    int len[9];
    for(int i = 2;i<=8;i++) num[i][1] = i;
    for(int i = 2;i<=8;i++)
    {
        int j = 2;
        pow[i][1] = i;
        while(1)
        {
            pow[i][j] = pow[i][j-1]*i;
            num[i][j] = num[i][j-1]+pow[i][j];
            if(num[i][j]>=1e18) break;
            j++;
        }
        len[i] = j;
    }
    int t;cin>>t;
    ull m,k,x;
    int a[9],mid,l,r;
    while(t--)
    {
        cin>>m>>k;
        for(int i = 1;i<=m;i++) cin>>a[i];
        sort(a+1,a+m+1);
        l = 1,r = len[m];
        while(l<r)
        {
            mid = (l+r)/2;
            if(num[m][mid] >= k)
            {
                r = mid;
            }
            else
            {
                l = mid+1;
            }
        }
        mid = l;
        while(mid)
        {
            if(mid > 1)
            {
                x = (k-num[m][mid-1])/pow[m][mid-1];
                if(x*pow[m][mid-1]<k-num[m][mid-1]) x++;
                cout << a[x];
                k = k-num[m][mid-1]-(x-1)*pow[m][mid-1]+num[m][mid-2];
            }
            else
            {
                cout << a[k];
            }
            mid--;
        }
        cout << "\n";
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    