#include <iostream>
#include <vector>
using namespace std;
int n;
vector<char>s;
int lentmp = 0;
int cnt = 0;
bool ok()
{
    lentmp = 0;
    for(int i = 0;i<n;i++)
    {
        if(s[i] == ')')
        {
            if(lentmp) lentmp--;
            else return 0;
        }
        else lentmp++;
    }
    return (lentmp == 0);
}
void bt(int a)
{
    if(a == n)
    {
        if(ok())
        {
            cnt++;
            for(int i = 0;i<n;i++) cout << s[i];
            cout << "\n";
        }
        return;
    }
    s.push_back('(');
    bt(a+1);
    s.pop_back();
    s.push_back(')');
    bt(a+1);
    s.pop_back();
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    s.push_back('(');
    bt(1);
    cout << cnt;
}
    