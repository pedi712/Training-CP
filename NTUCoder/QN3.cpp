#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1005;
const int MAXT = 100005;

// Cấu trúc lưu truy vấn để sắp xếp
struct Query {
    int val, id;
    bool operator<(const Query& other) const {
        return val < other.val; // Sắp xếp tăng dần để duyệt ngược (giảm dần)
    }
};
struct Cell {
    int h, r, c;
    bool operator<(const Cell& other) const {
        return h < other.h;
    }
};

int n, m, t;
int h[MAXN][MAXN];
Query q[MAXT];
int res[MAXT];
int par[MAXN * MAXN];
int sz[MAXN * MAXN];
bool active[MAXN * MAXN];

void init_dsu(int total) {
    for (int i = 1; i <= total; i++) {
        par[i] = i;
        sz[i] = 1;
        active[i] = false;
    }
}

// Hàm find chuẩn, nén đường đi tối đa
int find_set(int v) {
    if (v == par[v]) return v;
    return par[v] = find_set(par[v]);
}

// Hàm gộp, trả về true nếu gộp thành công 2 thành phần khác nhau
bool union_sets(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a != b) {
        if (sz[a] < sz[b]) swap(a, b);
        par[b] = a;
        sz[a] += sz[b];
        return true;
    }
    return false;
}

// Chuyển tọa độ (r, c) sang chỉ số 1D
inline int get_id(int r, int c) {
    return (r - 1) * m + c;
}

int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (!(cin >> n >> m)) return 0;

    vector<Cell> cells;
    cells.reserve(n * m);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> h[i][j];
            cells.push_back({h[i][j], i, j});
        }
    }
    sort(cells.begin(), cells.end());
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cin >> q[i].val;
        q[i].id = i;
    }
    init_dsu(n * m);
    int cnt = 0;
    int cell_idx = n * m - 1; // Duyệt từ ô cao nhất xuống

    // Duyệt truy vấn từ mực nước lớn nhất đến nhỏ nhất
    for (int k = t; k >= 1; k--) {
        int water_level = q[k].val;
        while (cell_idx >= 0 && cells[cell_idx].h > water_level) {
            int r = cells[cell_idx].r;
            int c = cells[cell_idx].c;
            int u_id = get_id(r, c);
            active[u_id] = true;
            cnt++;
            for (int p = 0; p < 4; p++) {
                int nr = r + dx[p];
                int nc = c + dy[p];
                if (nr >= 1 && nr <= n && nc >= 1 && nc <= m) {
                    int v_id = get_id(nr, nc);
                    if (active[v_id]) {
                        if (union_sets(u_id, v_id)) {
                            cnt--;
                        }
                    }
                }
            }
            cell_idx--;
        }
        res[q[k].id] = cnt;
    }
    for (int i = 1; i <= t; i++) {
        cout << res[i] << " ";
    }

    return 0;
}
    