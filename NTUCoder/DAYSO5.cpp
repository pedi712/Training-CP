#include <iostream>
#define MAXN 100001
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(0); cin.tie(0);cout.tie(0);
    int n; cin >> n;
    bool num[MAXN][10] = {0};
    for(int i = 0; i < 10; i++) num[i][i] = 1;
    int pre = 9;
    int len = 1;
    for(int i = 10; i <= n; i++)
    {
        if(pre != 9)
        {
            for(int j = 1; j < 10; j++)
            {
                if(!num[i - 1][j] && j > pre) 
                {
                    num[i][j] = 1;
                    pre = j;
                    break;
                }
            }
            for(int j = 0; j < 10; j++)
            {
                if(!num[i - 1][j])
                {
                    num[i][j] = 1;
                    break;
                }
            }
        }
        else
        {
            for(int j = 1; j < 10; j++)
            {
                if(!num[i - 1][j]) 
                {
                    num[i][j] = 1;
                    pre = j;
                    break;
                }
            }
            for(int j = 0; j < 10; j++)
            {
                if(!num[i - 1][j])
                {
                    num[i][j] = 1;
                    break;
                }
            }
            len++;
        }
    }
    if(n < 10) pre = n;
    cout << pre;
    {
        for(int i = 0; i < 10; i++) if(num[n][i]) 
        {
            for(int j = 1; j <= len - 1; j++) cout << i;
            break;
        }
    }
}
    