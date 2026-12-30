#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

const ll INF = (1LL << 60);

struct State {
    ll coin;
    ll ways;
};

void relax(State &a, State b)
{
    if (b.coin < a.coin) {
        a = b;
    }
    else if (b.coin == a.coin) {
        a.ways += b.ways;
    }
}

// Tìm số tờ ít nhất và số cách biểu diễn x
// bằng các mệnh giá 1, 2, 3, 5.
State solveTop(ll x)
{
    if (x == 0)
        return {0, 1};

    ll q = x / 5;
    ll r = x % 5;

    if (r == 0) {
        // 5 + 5 + ...
        return {q, 1};
    }

    if (r == 1) {
        // ceil(x/5) = q + 1
        //
        // x = 5q + 1
        //
        // Với q >= 1:
        // 5 + ... + 5 + 1
        // hoặc thay 2 số 5 bằng 3 + 3
        if (q == 0)
            return {1, 1}; // x = 1

        return {q + 1, 2};
    }

    if (r == 2) {
        // q số 5 + 1 số 2
        return {q + 1, 1};
    }

    if (r == 3) {
        // q số 5 + 1 số 3
        return {q + 1, 1};
    }

    // r == 4
    //
    // q >= 1:
    // cần q + 2 tờ
    //
    // Phần 10 - 4 = 6 có:
    // 3 + 3
    // 2 + 4 (tức 2 + 2 + 2 nếu xét deficit)
    // 2 + 2 + 2
    //
    // tương đương 3 cách khi q >= 1.
    //
    // Với x = 4:
    // 3 + 1
    // 2 + 2
    // => 2 cách.
    if (q == 0)
        return {2, 2};

    return {q + 2, 3};
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll W;
    int c;

    cin >> W >> c;

    // Không chia hết cho 1000 => không thể rút
    if (W % 1000 != 0) {
        cout << 0;
        return 0;
    }

    ll X = W / 1000;

    /*
        coin[k] = {1,2,3,5} * 10^k

        X <= 10^15 nên dùng long long an toàn.
    */

    // best[s] = số tờ ít nhất để tạo s bằng 1,2,3,5
    // ways[s] = số cách đạt số tờ đó.
    State best[10];

    for (int i = 0; i < 10; i++)
        best[i] = {INF, 0};

    best[0] = {0, 1};

    int coin[] = {1, 2, 3, 5};

    // Unbounded coin change, đếm tổ hợp
    for (int d : coin) {
        for (int s = d; s <= 9; s++) {
            if (best[s - d].coin == INF)
                continue;

            State cand = {
                best[s - d].coin + 1,
                best[s - d].ways
            };

            relax(best[s], cand);
        }
    }

    /*
        DP theo từng tầng.

        carry chỉ có thể là 0 hoặc 1 ở các tầng k < c.

        dp[carry] = đáp án tốt nhất sau khi xử lý
                    các tầng từ 0 -> k-1.
    */

    State dp[2] = {
        {0, 1},
        {INF, 0}
    };

    ll pw10 = 1;

    for (int k = 0; k < c; k++) {

        int digit = (X / pw10) % 10;

        State ndp[2] = {
            {INF, 0},
            {INF, 0}
        };

        for (int carry = 0; carry <= 1; carry++) {

            if (dp[carry].coin == INF)
                continue;

            // Tổng các đồng ở tầng này phải < 10
            for (int s = 0; s <= 9; s++) {

                int val = s + carry;

                if (val % 10 != digit)
                    continue;

                int newCarry = val / 10;

                State cand;

                cand.coin =
                    dp[carry].coin + best[s].coin;

                cand.ways =
                    dp[carry].ways * best[s].ways;

                relax(ndp[newCarry], cand);
            }
        }

        dp[0] = ndp[0];
        dp[1] = ndp[1];

        pw10 *= 10;
    }

    /*
        Sau c tầng, phần còn lại phải được biểu diễn
        bằng các mệnh giá ở tầng c:

            1 * 10^c
            2 * 10^c
            3 * 10^c
            5 * 10^c

        Nếu carry = 0:
            Y = X / 10^c

        Nếu carry = 1:
            Y = X / 10^c - 1

        Vì carry từ phần thấp đã "đẩy" lên một đơn vị.
    */

    ll high = X / pw10;

    State ans = {INF, 0};

    for (int carry = 0; carry <= 1; carry++) {

        if (dp[carry].coin == INF)
            continue;

        ll Y = high - carry;

        if (Y < 0)
            continue;

        State top = solveTop(Y);

        State cand = {
            dp[carry].coin + top.coin,
            dp[carry].ways * top.ways
        };

        relax(ans, cand);
    }

    if (ans.coin == INF) {
        cout << 0;
    }
    else {
        cout << ans.coin << ' ' << ans.ways;
    }

    return 0;
}
    