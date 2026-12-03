#include <bits/stdc++.h>
using namespace std;

constexpr int N = 500000, M = 524288;

using i64 = int64_t;
i64 atk[N + 1], cor[N], ngcor[N], demand[N], pref[N + 1];

struct rmq {
    i64 st[20][M], m;

    void init(int n) {
        for (int i = 0; i < 19; i++)
            for (int j = 0; j < n && j + (2 << i) <= M; j++)
                st[i + 1][j] = max(st[i][j], st[i][j + (1 << i)]);
        m = n;
    }

    int mx_gt(int p, i64 x) {
        int cl = 19;
        while (cl > 0) {
            if (p == m) return p;
            cl = cl - 1;
            if (st[cl][p] <= x) p += (1 << cl);
        }
        return p;
    }
} gl, gr;


void solve() {
    int n, q;
    cin >> n >> q;
    for (int i = 0; i < n; i++) cin >> atk[i];
    for (int i = 0; i < n; i++) cin >> cor[i];
    for (i64 i = 0, b, y, r; i < q; i++) {
        cin >> b >> y >> r; // atk cor tim
        i64 T = 0;
        auto hit = [&](int id) -> bool {
            if (id == -1 || id == n) {
                T = 8e18;
                return false;
            }
            T += abs(y - cor[id]);
            y = cor[id];
            if (T > r) return false;
            if (atk[id] > b) return false;
            b += atk[id];
            return true;
        };
        int L = upper_bound(cor, cor + n, y) - cor;
        int R = upper_bound(cor, cor + n, y) - cor;
        while (true) {
            bool ok_ex = false;
            for (int i = R;; i++) {
                bool ok = hit(i); if (!ok) break;
                ok_ex = true, R++;
            }
            for (int i = L - 1;; i--) {
                bool ok = hit(i); if (!ok) break;
                ok_ex = true, L--;
            }
            if (!ok_ex) break;
            if (T > r) break;
        }
        cout << b << " ";
    }
}

void solve_new() {
    int n, q;
    cin >> n >> q;
    for (int i = 0; i < n; i++) cin >> atk[i];
    for (int i = 0; i < n; i++) cin >> cor[i], ngcor[i] = -cor[i];
    partial_sum(atk, atk + n, pref + 1), pref[0] = 0;
    for (int i = 0; i < n; i++) gr.st[0][i] = atk[i] - pref[i], gl.st[0][i] = atk[i] + pref[i + 1];
    reverse(gl.st[0], gl.st[0] + n), reverse(ngcor, ngcor + n);
    gr.init(n), gl.init(n);
    for (i64 i = 0, b, y, r, ans; i < q; i++) {
        cin >> b >> y >> r, ans = b; // atk cor tim
        i64 T = 0;
        int L = upper_bound(cor, cor + n, y) - cor;
        int R = upper_bound(cor, cor + n, y) - cor;

        auto Rv = [&](int i) { return n - 1 - i; };


        bool ok_ex = true;
        while (true) {
            // +1:
            int R_prime = gr.mx_gt(R, b - pref[L]);
            if (R_prime >= n || abs(cor[R_prime] - y) >= r - T) {
                R_prime = min<int>(R_prime, upper_bound(cor, cor + n, y + r - T) - cor);
                ans += pref[R_prime] - pref[R], R = R_prime;
                break;
            }
            if (R_prime != R) ok_ex = true;
            ans += pref[R_prime] - pref[R], T += cor[R_prime] - y, y = cor[R_prime], R = R_prime;

            // -1:
            int L_prime = Rv(gl.mx_gt(Rv(L - 1), b + pref[R])) + 1;
            if (L_prime <= 0 || abs(cor[L_prime - 1] - y) >= r - T) {
                L_prime = max<int>(L_prime, Rv(upper_bound(ngcor, ngcor + n, r - y - T) - ngcor) + 1);
                ans += pref[L] - pref[L_prime], L = L_prime;
                break;
            }
            if (L_prime != L) ok_ex = true;
            ans += pref[L] - pref[L_prime], T += y - cor[L_prime - 1], y = cor[L_prime - 1], L = L_prime;

            if (!ok_ex) break;
            ok_ex = false;
        }
        cout << ans << " ";
    }
}

void solveC() {
    int n, q;
    cin >> n >> q;
    for (int i = 0; i < n; i++) cin >> atk[i];
    for (int i = 0; i < n; i++) cin >> cor[i];
    i64 sum = 0;
    for (int i = 0; i < n; i++)
        demand[i] = atk[i] - sum, sum += atk[i];
    for (int i = 1; i < n; i++)
        demand[i] = max(demand[i], demand[i - 1]);
    // for (int i = 0; i < n; i++) demand[i] = -demand[i];
    partial_sum(atk, atk + n, pref + 1), pref[0] = 0;
    for (i64 i = 0, b, y, r; i < q; i++) {
        cin >> b >> y >> r; // atk cor tim
        int id = upper_bound(cor, cor + n, y + r) - cor;
        int jd = upper_bound(demand, demand + n, b) - demand;
        cout << b + pref[min(id, jd)] << " ";
    }
}

int main() {
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    for (cin >> c >> t; t; t--) {
        if (15 <= c && c <= 17) solveC();
        else solve();
        cout << "\n";
    }
} 