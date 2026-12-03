#include <iostream>
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void ioandsolve()
{
    int t;cin>>t;
    int n;
    while(t--)
    {
        string s;cin>>s;
        n = s.length();
        string flag = "YES";
        for(int i = 0;i<n;)
        {
            if(i==n-1)
            {
                if(s[i]=='B') flag = "NO";
                break;
            }
            if(s[i]=='A')
            {
                if(s[i+1]=='A') i++;
                else i+=2;
            }
            if(s[i]=='B')
            {
                if(s[i+1]=='A') i+=2;
                else 
                {
                    flag = "NO";
                    break;
                }
            }
        }
        cout << flag << "\n";
    }
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fastIO
    ioandsolve();
}
    