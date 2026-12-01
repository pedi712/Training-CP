#include <iostream>
#define ii pair<int,int>
using namespace std;
struct node{
  int trai = 0;
  int phai = 0;
};
string s;
node st[400001];
void build(int l,int r,int id){
  if (l == r){
    if (s[l] == ')'){
      st[id].phai++;
    }
    else{
      st[id].trai++;
    }
  }
  else{
    int mid = (l+r)/2;
    build(l,mid,id*2);
    build(mid+1,r,id*2+1);
    int mins = min(st[id*2].trai,st[id*2+1].phai);
    st[id].trai = st[id*2].trai+st[id*2+1].trai-mins;
    st[id].phai = st[id*2].phai+st[id*2+1].phai-mins;
  }
}
ii get(int l,int r,int id,int u,int v){
  //cout << l << " " << r << '\n';
  if (u <= l && r <= v){
    return {st[id].trai,st[id].phai};
  }
  else{
    if (u > r||v < l){
      return {0,0};
    }
    else{
      int mid = (l+r)/2;
      ii a = get(l,mid,id*2,u,v);
      ii b = get(mid+1,r,id*2+1,u,v);
      int mins = min(a.first,b.second);
      return {a.first+b.first-mins,a.second+b.second-mins};
    }
  }
}
int main(){
  int n,q;cin >> n >> q;
  cin >> s;
  build(0,n-1,1);
  int l,r;
  for (int i = 0;i<q;i++){
    cin >> l >> r;
    l -= 1;r -= 1;
    ii res = get(0,n-1,1,l,r);
    if (res.first == 0&&res.second == 0){
      cout << "YES" << endl;
    }
    else{
      cout << "NO"<<endl;
    }
  }
}
    