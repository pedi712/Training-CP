#include <iostream>
using namespace std;
int a[101][101];
int res = 0;
void dfs(int n,int m,int x,int y){
  if (a[x][y] == 0&&x<n&&y<m&&x>=0&&y>=0){
    a[x][y] = 1;
    dfs(n,m,x-1,y);
    dfs(n,m,x+1,y);
    dfs(n,m,x,y-1);
    dfs(n,m,x,y+1);
    res++;
  }
}
int main(){
  int n,m,x,y;cin >> n >> m >> x >> y;
  for (int i = 0;i<n;i++){
    for (int j = 0;j<m;j++){
      cin >> a[i][j];
    }
  }
  dfs(n,m,x-1,y-1);
  cout << res;
}
    