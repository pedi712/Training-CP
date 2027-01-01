#include <bits/stdc++.h>
#define MAXN 1000100
using namespace std;
using ll = long long;
const ll MOD = 1e9;
map<string, bool> m;string s;
int cnt = 0;
void getnum(string a)
{
    int sum = 0;
    if(a.size() == 1 && a[0] == '0') if(!m["0"]) 
    {
        m["0"] = 1;
        cnt++;
    }
    for(int j = 0; j < (int)a.size(); j++) sum += a[j] - '0';
    if(sum % 3 == 0) 
    {
        string re = "";
        int i = 0;
        while(a[i] == '0') i++;
        while(i < (int)a.size()) 
        {
            re += a[i];
            i++;
        }
        if((int)re.size() > 0 && !m[re]) 
        {
            cnt++;
            m[re] = 1;
            //cout << re << "\n";
        } //3030, 303,30 ,3, 0, 33, 330
    }
}
string tmp, tmp1;
void sol()
{
    cin >> s;
    getnum(s);
    int n = (int)s.size();
    for(int i = 0; i < n; i++) 
    {
        tmp = "", tmp1 = "";
        for(int j = i + 1; j < n; j++) tmp += s[j];
        for(int j = 0; j <= i; j++) 
        {
            //cout << tmp1 + tmp << "\n";
            getnum(tmp1 + tmp);
            tmp1 += s[j];   
        }
        //cout << tmp << "\n";
    }
    cout << cnt;
}
int main() 
{
   ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    