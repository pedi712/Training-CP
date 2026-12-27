#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int MAXN = 1000;

// dp[i] lưu số cách phân tích số i thành tổng các số >= 2
int dp[MAXN + 5];

void precompute() {
    // Trường hợp cơ sở: Có 1 cách tạo ra tổng bằng 0 (không chọn số nào)
    dp[0] = 1;

    // Duyệt qua từng "mệnh giá" nhóm có thể có, bắt đầu từ nhóm 2 người trở lên
    for (int j = 2; j <= MAXN; j++) {
        for (int i = j; i <= MAXN; i++) {
            dp[i] = (dp[i] + dp[i - j]) % MOD;
        }
    }
}

int main() {
    // Tối ưu hóa tốc độ nhập xuất (I/O)
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Tính toán trước toàn bộ kết quả từ 1 đến 1000
    precompute();

    int ntest;
    if (cin >> ntest) {
        while (ntest--) {
            int n;
            cin >> n;
            cout << dp[n] << "\n";
        }
    }
    return 0;
}
    