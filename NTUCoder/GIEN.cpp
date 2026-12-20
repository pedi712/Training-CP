#include <iostream>
#include <vector>
#define MAX 20
using namespace std;
int n;
vector<bool>s;
char choose[MAX][2];
void backtrack(int l)
{
    if(l == n)
    {
        for(int i = 0;i<n;i++) cout << choose[i][s[i]];
        cout << "\n";
        return;
    }
    s.push_back(0);
    backtrack(l+1);
    s.pop_back();
    if(choose[l][0]!=choose[l][1])
    {
        s.push_back(1);
        backtrack(l+1);
        s.pop_back();
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    string a,b;
    cin>>n>>a>>b;
    int cnt = 1;
    for(int i = 0;i<n;i++)
    {
        choose[i][0] = a[i];
        choose[i][1] = b[i];
        if(a[i]!=b[i]) cnt*=2;
        if(choose[i][0]>choose[i][1]) swap(choose[i][0],choose[i][1]);
    }
    cout << cnt << "\n";
    backtrack(0);
}
    