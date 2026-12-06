#include <iostream>
#define maxn 2001
#define INF 1000000000
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void sol()
{
    int n;cin>>n;
    string s;cin>>s;
    bool dp[maxn][maxn] = {0}; // s[i...j] co phai la palindrome khong
    int res[maxn]; //
    res[n] = 0;
    for(int i = n-1;i>=0;i--)
    {
        int mins = INF; // so luong doan con doi xung it nhat o i
        for(int j = n-1;j>=i;j--)
        {
            if(j == i||(j==i+1&&s[i] == s[j]))
            {
                dp[i][j] = 1;
                mins = min(mins,res[j+1]+1);
            }
            else
            {
                if(s[i] == s[j]&&dp[i+1][j-1])
                {
                    dp[i][j] = 1;
                    mins = min(mins,res[j+1]+1);
                }
            }
        }
        res[i] = mins;
    }
    cout << res[0];
    cout << "\n";
    int a = res[0];
    int pre = 0;
    for(int i = 0;i<n;i++)
    {
        if(res[i] == a-1&&dp[pre][i-1])
        {
            cout << "\n";
            cout << s[i];
            a--;
            pre = i;
        }
        else cout << s[i];
    }
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fast
    sol();
}
    