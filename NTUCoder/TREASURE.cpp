#include <iostream>
#include <queue>
#define oo 1000000000
#define pii pair<int,int>
#define fi first
#define se second
#define maxn 1001
#define maxm 1001
using namespace std;
int n,m;
int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};
bool in(int x,int y) {return (x>0&&y>0&&x<=n&&y<=m);}
void sol()
{
    cin>>n>>m;
    bool mp[maxn][maxm];
    int dis[maxn][maxm];
    int lens = 0;
    deque<pii>st;
    for(int i = 1;i<=n;i++)
        for(int j = 1;j<=m;j++)
        {
            cin>>mp[i][j];
            dis[i][j] = oo;
            if(!mp[i][j])
            {
                st.push_back({i,j});
                dis[i][j] = 0;
                lens++;
            }
        }
    int x,y,u,v;cin>>x>>y>>u>>v;
    int a,b;
    int mx = 0;
    while(lens)
    {
        a = st.front().fi;
        b = st.front().se;
        mx = max(mx,dis[a][b]);
        for(int i = 0;i<4;i++)
        {
            if(in(a+dx[i],b+dy[i])&&dis[a+dx[i]][b+dy[i]] == oo)
            {
                st.push_back({a+dx[i],b+dy[i]});
                dis[a+dx[i]][b+dy[i]] = dis[a][b]+1;

                lens++;
            }
        }
        st.pop_front();
        lens--;
    }
    for(int i = 1;i<=n;i++)
        for(int j = 1;j<=m;j++) mp[i][j] = 0;
    if(u == x&&v == y)
    {
        cout << 0;
        return;
    }
    st.push_back({x,y});
    mp[x][y] = 1;
    lens++;
    deque<pii>tam;
    int len = 0;
    for(int dem = 0;;dem++)
    {
        while(lens)
        {
            a = st.front().fi;
            b = st.front().se;
            tam.push_back({a,b});
            len++;
            for(int i = 0;i<4;i++)
            {
                if(in(a+dx[i],b+dy[i])&&!mp[a+dx[i]][b+dy[i]]&&dis[a+dx[i]][b+dy[i]]<=dem)
                {
                    st.push_back({a+dx[i],b+dy[i]});
                    mp[a+dx[i]][b+dy[i]] = 1;
                    lens++;
                }
            }
            st.pop_front();lens--;
        }
        while(len)
        {
            a = tam.front().fi;
            b = tam.front().se;
            if(a == u&&b == v)
            {
                cout << dem;
                return;
            }
            for(int i = 0;i<4;i++)
            {
                if(in(a+dx[i],b+dy[i])&&!mp[a+dx[i]][b+dy[i]]&&dis[a+dx[i]][b+dy[i]] <= dem+1)
                {
                    st.push_back({a+dx[i],b+dy[i]});
                    mp[a+dx[i]][b+dy[i]] = 1;
                    lens++;
                }
            }
            tam.pop_front();
            len--;
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    