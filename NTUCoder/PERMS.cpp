#include <iostream>
#include <vector>
using namespace std;
int n;
bool ok[10] = {0};
vector<int>st;
void bt(int a)
{
    if(a == n)
    {
        for(int i = 0;i<a;i++) cout << st[i];
        cout << "\n";
    }
    for(int i = 1;i<=n;i++)
    {
        if(!ok[i])
        {
            ok[i] = 1;
            st.push_back(i);
            bt(a+1);
            st.pop_back();
            ok[i] = 0;
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    int p = 1;
    for(int i = 2;i<=n;i++) p*=i;
    cout << p<<"\n";
    bt(0);
}
    