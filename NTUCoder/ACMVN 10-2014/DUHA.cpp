#include <iostream>
#define MAX 1001
using namespace std;
int n,m;
bool safe[MAX][MAX];
int leftt[MAX][MAX][2] = {0},rightt[MAX][MAX][2] = {0},upp[MAX][MAX][2] = {0},downn[MAX][MAX][2] = {0};
bool in(int x,int y)
{
    return (1<=x&&x<=n&&1<=y&&y<=m);
}
void sol()
{
    cin>>n>>m;
    string tmp;
    for(int i = 1;i<=n;i++)
    {
        cin>>tmp;
        for(int j = 0;j<m;j++)
        {
            safe[i][j+1] = tmp[j]-'0';
        }
    }
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=m;j++)
        {
            if(safe[i][j])
            {
                leftt[i][j][0] = 1;
                leftt[i][j][1] = 1;
                if(in(i,j-1))
                {
                    leftt[i][j][0] += leftt[i][j-1][1];
                }
                if(in(i-1,j))
                {
                    leftt[i][j][1] += leftt[i-1][j][0];
                }
            }
        }
    }
    for(int i = 1;i<=n;i++)
    {
        for(int j = m;j>=1;j--)
        {
            if(safe[i][j])
            {
                upp[i][j][0] = 1;
                upp[i][j][1] = 1;
                if(in(i-1,j))
                {
                    upp[i][j][1] += upp[i-1][j][0];
                }
                if(in(i,j+1))
                {
                    upp[i][j][0] += upp[i][j+1][1];
                }
            }
        }
    }
    for(int i = n;i>=1;i--)
    {
        for(int j = 1;j<=m;j++)
        {
            if(safe[i][j])
            {
                downn[i][j][0] = 1;
                downn[i][j][1] = 1;
                if(in(i+1,j))
                {
                    downn[i][j][1] += downn[i+1][j][0];
                }
                if(in(i,j-1))
                {
                    downn[i][j][0] += downn[i][j-1][1];
                }
            }
        }
    }
    for(int i = n;i>=1;i--)
    {
        for(int j = m;j>=1;j--)
        {
            if(safe[i][j])
            {
                rightt[i][j][0] = 1;
                rightt[i][j][1] = 1;
                if(in(i+1,j))
                {
                    rightt[i][j][1] += rightt[i+1][j][0];
                }
                if(in(i,j+1))
                {
                    rightt[i][j][0] += rightt[i][j+1][1];
                }
            }
        }
    }
    int mx = 0;
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=m;j++)
        {
            if(safe[i][j])
            {
                mx = max(mx,leftt[i][j][0]+rightt[i][j][0]+upp[i][j][1]+downn[i][j][1]-3);
            }
        }
    }
    cout << mx;
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    