#include <iostream>
#define maxn 1001
using namespace std;
int a[maxn],n;
int seg()
{
    int nseg,j,numseg = 1;
    bool ok = 0;
    for(int i = 1;i<n;i++)
    {
        numseg = 1;
        if(ok) break;
        int j = i+1;
        for(int k = j;k<=n;k++)
        {
            if(k == n&&a[k]-a[j-1]==a[i])
            {
                ok = 1;
                nseg = numseg+1;
                break;
            }
            else
            {
                if(a[k]-a[j-1] == a[i])
                {
                    j = k+1;
                    numseg++;
                }
                else if(a[k]-a[j-1]>a[i]) break;
            }
        }
    }
    if(!ok) return 1;
    else return nseg;
}
void sol()
{
    cin>>n;
    a[0] = 0;
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i];
        a[i] += a[i-1];
    }
    cout << seg();
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    