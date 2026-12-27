#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

const ll MOD = 1000000007;
const int MAXN = 700005; // Đảm bảo đủ kích thước 7*10^5

int minPrime[MAXN];
ll D[MAXN];
ll total_exp[MAXN];

// Sàng nguyên tố nhỏ nhất để phân tích thừa số trong O(log N)
void sieve() {
    for (int i = 2; i * i < MAXN; ++i) {
        if (minPrime[i] == 0) {
            for (int j = i * i; j < MAXN; j += i) {
                if (minPrime[j] == 0) minPrime[j] = i;
            }
        }
    }
    for (int i = 2; i < MAXN; ++i) {
        if (minPrime[i] == 0) minPrime[i] = i;
    }
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    sieve();

    int n; cin >> n;
    if (n == 1) { cout << 1; return 0; }

    // Bước 1: DP ngược tính số lần số i đóng góp vào F[N]
    D[n] = 1;
    for (int i = n; i >= 4; i--) {
        D[i - 1] = (D[i - 1] + D[i]) % MOD;
        D[i - 2] = (D[i - 2] + D[i]) % MOD;
        D[i - 3] = (D[i - 3] + D[i]) % MOD;
    }
    
    // Gộp phần đóng góp của các phần tử cơ sở F[2], F[3]
    D[2] = (D[2] + D[3]) % MOD; 
    D[3] = D[3]; 

    // Bước 2: Phân rã từng số i ra thừa số nguyên tố và cộng dồn số mũ
    for (int i = 2; i <= n; i++) {
        if (D[i] == 0) continue;
        int temp = i;
        while (temp > 1) {
            int p = minPrime[temp];
            int count = 0;
            while (temp % p == 0) {
                count++;
                temp /= p;
            }
            total_exp[p] = (total_exp[p] + (ll)count * D[i]) % MOD;
        }
    }

    // Bước 3: Tính tích số ước số (e_p + 1)
    ll ans = 1;
    for (int i = 2; i <= n; i++) {
        if (total_exp[i] > 0) {
            ans = (ans * (total_exp[i] + 1)) % MOD;
        }
    }

    cout << ans << "\n";
    return 0;
}
    