#include <bits/stdc++.h>
using namespace std;

int main() {
    string can[10] = {"Giap","At","Binh","Dinh","Mau","Ky","Canh","Tan","Nham","Quy"};
    string chi[12] = {"Ty","Suu","Dan","Mao","Thin","Ty","Ngo","Mui","Than","Dau","Tuat","Hoi"};

    int n;
    cin >> n;

    int idx_can = (6 + n) % 10;
    int idx_chi = (8 + n) % 12;

    cout << can[idx_can] << " " << chi[idx_chi] << endl;
    cout << n + 60;
	
    return 0;
}
    