#include <iostream>
#include <vector>
using namespace std;
vector<bool>c;
int n;
void backtrack(int a)
{
    if(a == n)
    {
        for(int i = 0;i<n;i++) cout << c[i];
        cout << "\n";
        return;
    }
    c.push_back(0);
    backtrack(a+1);
    c.pop_back();
    c.push_back(1);
    backtrack(a+1);
    c.pop_back();
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    backtrack(0);
}
    