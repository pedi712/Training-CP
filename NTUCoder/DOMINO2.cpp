#include <iostream>
#include <vector>
#include <deque>
#define MAXNUM 7
using namespace std;
void sol()
{
    bool ok[MAXNUM][MAXNUM] = {0};
    int deg[MAXNUM] = {0};
    int n,u,v;cin>>n;
    int fi;
    for(int i = 1;i<=n;i++)
    {
        cin>>u>>v;
        ok[u][v] = 1;
        ok[v][u] = 1;
        fi = u;
        deg[u]++;
        deg[v]++;
    }
    bool eg = 1;
    for(int i = 0;i<MAXNUM;i++)
        if(deg[i]%2) eg = 0;
    if(!eg) cout << "NO";
    else
    {
        deque<int>st;
        vector<int>path;
        st.push_back(fi);
        int tmp;
        bool cnt;
        while(!st.empty())
        {
            tmp = st.back();
            cnt = 0;
            for(int i = 0;i<MAXNUM;i++)
            {
                if(ok[tmp][i])
                {
                    cnt = 1;
                    st.push_back(i);
                    ok[tmp][i] = 0;
                    ok[i][tmp] = 0;
                    break;
                }
            }
            if(!cnt)
            {
                path.push_back(tmp);
                st.pop_back();
            }
        }
        int okchua = 1;
        for(int i = 0;i<MAXNUM;i++)
            for(int j = 0;j<MAXNUM;j++)
                if(ok[i][j]) okchua = 0;
        if(!okchua)
        {
            cout << "NO";
            return;
        }
        cout << "YES" << "\n";
        int t;
        while((int)path.size()>=2)
        {
            t = path.back();
            cout << t << " ";
            path.pop_back();
            t = path.back();
            cout << t << "\n";
        }
    }
}
int main(void)
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    