#include <iostream>
#define MAX 9
using namespace std;
int kq[9] = {0};
bool cheotrai[19] = {0};
bool cheophai[MAX][MAX] = {0};
bool doc[MAX] = {0};
bool fi = 0;
int x,y;
void timhau(int d)
{
    if(fi) return ;
    if(d == 9)
    {
        fi = 1;
        for(int i = 1;i<=8;i++)
        {
            for(int j = 1;j<=8;j++) cout << ((kq[i] == j)?'w':'.');
            cout << "\n";
        }
        return ;
    }
    if(d==x)
    {
        timhau(d+1);
    }
    else
    {
        for(int i = 1;i<=8;i++)
        {
            if(!cheotrai[d+i]&&!doc[i]&&!cheophai[d+min(8-d,8-i)][i+min(8-d,8-i)])
            {
                cheotrai[d+i] = 1;
                doc[i] = 1;
                cheophai[d+min(8-d,8-i)][i+min(8-d,8-i)] = 1;
                kq[d] = i;
                timhau(d+1);
                if(d!=x)
                {
                    cheotrai[d+i] = 0;
                    doc[i] = 0;
                    cheophai[d+min(8-d,8-i)][i+min(8-d,8-i)] = 0;
                    kq[d] = 0;
                }
            }
        }
    }
}
int main(void)
{
    cin>>x>>y;
    kq[x] = y;
    doc[y] = 1;
    cheotrai[x+y] = 1;
    cheophai[x+min(8-x,8-y)][y+min(8-x,8-y)] = 1;
    timhau(1);
}
    