#include <iostream>
#define MAXN 1002
using namespace std;
struct point
{
    int x,y;
};
int n;
bool in(int x,int y)
{
    return (1<=x&&x<=n&&1<=y&&y<=n);
}
void sol()
{
    cin>>n;
    int a[MAXN][MAXN];
    int right[MAXN][MAXN];// di tu phai -> trai
    int left[MAXN][MAXN]; // di tu trai -> phai
    for(int i = 1;i<=n;i++)
        for(int j = 1;j<=n;j++)
        {
            cin>>a[i][j];
            left[i][j] = left[i-1][j-1]+a[i][j];
            right[i][j] = right[i-1][j+1]+a[i][j];
        }
    for(int i = 1;i<=n;i++)
    {
        int k = i;
        int j = n;
        while(in(k,j))
        {
            left[k][j] = left[i][n];
            k--;
            j--;
        }
        int l = i;
        int m = 1;
        while(in(l,m))
        {
            right[l][m] = right[i][1];
            l--;
            m++;
        }
    }
    for(int i = 1;i<=n;i++)
    {
        int k = n;
        int j = i;
        while(in(k,j))
        {
            left[k][j] = left[n][i];
            k--;
            j--;
        }
        int l = n;
        int m = i;
        while(in(l,m))
        {
            right[l][m] = right[n][i];
            l--;
            m++;
        }
    }
    point b,w;
    b.x = 0;
    b.y = 0;
    w.x = 0;
    w.y = 0;
    for(int i = 1;i<=n;i++)
        for(int j = 1;j<=n;j++)
        {
            if((i+j)%2)
            {
                if(left[i][j]+right[i][j]-a[i][j]>left[b.x][b.y]+right[b.x][b.y]-a[b.x][b.y])
                {
                    b.x = i;b.y = j;
                }
            }
            else
            {
                if(left[i][j]+right[i][j]-a[i][j]>left[w.x][w.y]+right[w.x][w.y]-a[w.x][w.y])
                {
                    w.x = i;w.y = j;
                }
            }
        }
    cout << left[b.x][b.y]+right[b.x][b.y]-a[b.x][b.y] + left[w.x][w.y]+right[w.x][w.y]-a[w.x][w.y] << "\n";
    if(b.x&&b.y)
    {
        cout << b.x << " " << b.y << " ";
    }
    if(w.x&&w.y)
    {
        cout << w.x << " " << w.y;
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    