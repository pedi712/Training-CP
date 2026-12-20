#include <iostream>
#include <deque>
#define pii pair<int,int>
#define fi first
#define se second
#define MAX 10
using namespace std;
int n;
bool ok[MAX][MAX];
int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};
bool in(int x,int y)
{
    return (1<=x&&x<=n&&1<=y&&y<=n);
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int sx,sy,x,y;
    cin>>n>>sx>>sy>>x>>y;
    for(int i = 1;i<=n;i++)
        for(int j = 1;j<=n;j++) cin>>ok[i][j];
    deque<pii>st;
    st.push_back({sx,sy});
    pii t;
    while(!st.empty())
    {
        pii t = st.front();
        st.pop_front();
        for(int i = 0;i<4;i++)
        {
            if(in(t.fi+dx[i],t.se+dy[i])&&!ok[t.fi+dx[i]][t.se+dy[i]])
            {
                st.push_back({t.fi+dx[i],t.se+dy[i]});
                ok[t.fi+dx[i]][t.se+dy[i]] = 1;
            }
        }
    }
    if(ok[x][y]) cout << "YES";
    else cout << "NO";
}
    