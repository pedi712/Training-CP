#include <iostream>
#include <vector>
using namespace std;
vector<int>s;
int lens = 0;
void backtrack(int n){
  if (n == 0){
    int flag = 0;
    for (int i = 0;i<lens;i++){
      if (i > 0&&s[i] == s[i-1]&&s[i] == 1){
        flag = 1;
        break;
      }
    }
    if (flag == 0){
      for (int i = 0;i<lens;i++){
        if (s[i] == 0){
          cout << 'A';
        }
        else{
          cout << 'B';
        }
      }
      cout << '\n';
    }
  }
  else{
    for (int i = 0;i<=1;i++){
      lens++;
      s.push_back(i);
      backtrack(n-1);
      lens--;
      s.pop_back();
    }
  }
}
int main() 
{
  int n;cin >> n;
  backtrack(n);
}
    