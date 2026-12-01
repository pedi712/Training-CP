#include <iostream>
using namespace std;
int main(){
  string a;
  short s=0;
  cin >> a;
  for (auto i:a){
    s+=(int)i-48;
    if(s>=10){s%=10;s++;}
    if(s>=10){s%=10;s++;}
  }
  cout << s;
}
    