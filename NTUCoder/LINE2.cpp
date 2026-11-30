#include <iostream>
#include <vector>
using namespace std;
int a[9][9];
int n,sx,sy,dx,dy;
int ok = 0;
int v1[] = {-1,1,0,0};
int v2[] = {0,0,-1,1};
vector<vector<int> > stack;
int lens = 0;
void dfs(int x,int y){
  if (x >= 0 && y >= 0 && x < n && y < n && !ok){
    if (x == sx&&y == sy){
      ok = 1;
    }
    else{
      if (a[x][y] == 0){
        a[x][y] = 1;
        for (int i = 0;i<4;i++){
          dfs(x+v1[i],y+v2[i]);
          if (ok){
            vector<int>s;
            s.push_back(x);
            s.push_back(y);
            stack.push_back(s);
            lens++;
            break;
          }
        }
      }
    }
    
  }
}
int main(){
  cin >> n >> sx>> sy >> dx>>dy;
  for (int i = 0;i<n;i++){
    for (int j = 0;j<n;j++){
      cin >> a[i][j];
    }
  }
  sx-=1;sy-=1;dx-=1;dy-=1;
  if (sx == dx && sy == dy){
    cout << 1 << endl;
    cout << sx<< " " << sy;
  }
  else{
    vector<int>s;
    s.push_back(sx);
    s.push_back(sy);
    stack.push_back(s);
    lens++;
    dfs(dx,dy);
    if (!ok){
      cout << 0;
    }
    else{
      cout << lens <<endl;
      for (int i = 0;i<lens;i++){
        cout << stack[i][0]+1 << " " << stack[i][1]+1 << endl;
      }
    }
  }
}
    