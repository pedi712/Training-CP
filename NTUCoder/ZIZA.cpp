#include <iostream>
#define pii pair<int,int>
#define fi first
#define se second
#define MAXN 51
using namespace std;
int n;
bool in(int x,int y)
{
    return (1<=x&&x<=n&&1<=y&&y<=n);
}
int main()
{
    cin>>n;
    int a[MAXN][MAXN];
    pii cheo[2*MAXN];
    for(int i = 1;i<=n;i++)cheo[i] = {i,1};
    for(int i = n+1;i<2*n;i++) cheo[i] = {n,i-n+1};
    bool tt = 0;
    a[1][1] = 1;
    int val = 1;
    int tmpval;
    for(int i = 2;i<2*n;i++)
    {
        if(i<=n)
        {
            if(!tt)
            {
                tmpval = val+i;
                val = val+i;
                while(in(cheo[i].fi,cheo[i].se))
                {
                    a[cheo[i].fi][cheo[i].se] = tmpval;
                    tmpval--;
                    cheo[i].fi--;
                    cheo[i].se++;
                }
            }
            else
            {
                val++;
                while(in(cheo[i].fi,cheo[i].se))
                {
                    a[cheo[i].fi][cheo[i].se] = val;
                    val++;
                    cheo[i].fi--;
                    cheo[i].se++;
                }
                val--;
            }
            tt = !tt;
        }
        else
        {
            if(!tt)
            {
                int tmpval = val+2*n-i;
                while(in(cheo[i].fi,cheo[i].se))
                {
                    a[cheo[i].fi][cheo[i].se] = tmpval;
                    tmpval--;
                    cheo[i].fi--;
                    cheo[i].se++;
                }
                val = val+2*n-i;
            }
            else
            {
                val++;
                while(in(cheo[i].fi,cheo[i].se))
                {
                    a[cheo[i].fi][cheo[i].se] = val;
                    val++;
                    cheo[i].fi--;
                    cheo[i].se++;
                }
                val--;
            }
            tt = !tt;
        }
    }
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=n;j++) cout << a[i][j] << " ";
        cout << "\n";
    }
}
    