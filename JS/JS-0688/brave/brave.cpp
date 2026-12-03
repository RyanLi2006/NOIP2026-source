#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x = 0, flg = 0;
    char c = getchar();
    while (!isdigit(c)) {
        flg |= c == '-';
        c = getchar();
    }
    while (isdigit(c)) {
        x = x * 10 + (c ^ 48);
        c = getchar();
    }
    return flg ? -x : x;
}
inline void write(int x, char div = '\n') {
    if (!x) {
        putchar('0'), putchar(div);
        return;
    }
    if (x < 0) {
        putchar('-'), x = -x;
    }
    string s = "";
    while (x) {
        s = char(x % 10 + '0') + s;
        x /= 10;
    }
    for (char c : s) {
        putchar(c);
    }
    putchar(div);
}
const int N = 5e5 + 5;
int T, n, q;
int pos[N], val[N];
int sum_val[N], val_l[N], val_r[N];
inline int _(int x) {
    return lower_bound(pos + 1, pos + n + 1, x) - pos;
}
int fa_l[N], jump_l[N][30];
int sta[N], top;
void build_l() {
    top = 0;
    for (int i = 1; i <= n; i++) {
        while (top && val_l[sta[top]] <= val_l[i]) {
            top--;
        }
        if (top) {
            jump_l[i][0] = fa_l[i] = sta[top];
        } else {
            jump_l[i][0] = fa_l[i] = i;
        }
        sta[++top] = i;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; (1ll << j) <= n; j++) {
            jump_l[i][j] = jump_l[jump_l[i][j - 1]][j - 1];
        }
    }
}
int find_l(int l, int r, int val) {
    if (l > r) {
        return r;
    }
    if (r < 1) {
        return l - 1;
    }
    if (val_l[r] > val) {
        return r;
    }
    int u = r, step = -1;
    for (int j = 0; (1ll << j) <= n; j++) {
        if (jump_l[u][j] < l || val_l[jump_l[u][j]] > val) {
            if (!j) {
                return jump_l[u][j];
            }
            u = jump_l[u][j - 1];
            step = j - 1;
            break;
        }
    }
    if (step == -1) {
        return l - 1;
    }
    for (int j = step - 1; j >= 0; j--) {
        if (jump_l[u][j] >= l && val_l[jump_l[u][j]] <= val) {
            u = jump_l[u][j];
        }
    }
    return max(jump_l[u][0], l - 1);
}
int fa_r[N], jump_r[N][30];
void build_r() {
    top = 0;
    for (int i = n; i >= 1; i--) {
        while (top && val_r[sta[top]] <= val_r[i]) {
            top--;
        }
        if (top) {
            jump_r[i][0] = fa_r[i] = sta[top];
        } else {
            jump_r[i][0] = fa_r[i] = i;
        }
        sta[++top] = i;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; (1ll << j) <= n; j++) {
            jump_r[i][j] = jump_r[jump_r[i][j - 1]][j - 1];
        }
    }
}
int find_r(int l, int r, int val) {
    if (l > r) {
        return l;
    }
    if (l > n) {
        return r + 1;
    }
    if (val_r[l] > val) {
        return l;
    }
    int u = l, step = -1;
    for (int j = 0; (1ll << j) <= n; j++) {
        if (jump_r[u][j] > r || val_r[jump_r[u][j]] > val) {
            if (!j) {
                return jump_r[u][j];
            }
            u = jump_r[u][j - 1];
            step = j - 1;
            break;
        }
    }
    if (step == -1) {
        return r + 1;
    }
    for (int j = step - 1; j >= 0; j--) {
        if (jump_r[u][j] <= r && val_r[jump_r[u][j]] <= val) {
            u = jump_r[u][j];
        }
    }
    return min(jump_r[u][0], r + 1);
}
void solve() {
    n = read(), q = read();
    for (int i = 1; i <= n; i++) {
        val[i] = read();
        sum_val[i] = sum_val[i - 1] + val[i];
        val_l[i] = val[i] + sum_val[i];
        val_r[i] = val[i] - sum_val[i - 1];
    }
    build_l(), build_r();
    for (int i = 1; i <= n; i++) {
        pos[i] = read();
    }
    for (int i = 1, my_val, my_pos, tim, l, r; i <= q; i++) {
        my_val = read(), my_pos = read(), tim = read();
        l = _(my_pos), r = _(my_pos) - 1;
        while (tim > 0) {
            r = find_r(_(my_pos), _(my_pos + tim), my_val - sum_val[r]) - 1;
            if (r > n) {
                r = n;
                break;
            }
            tim -= pos[r] - my_pos;
            my_pos = pos[r];
            if (tim <= 0) {
                if (tim < 0) {
                    r--;
                }
                break;
            }
            l = find_l(_(my_pos - tim), _(my_pos), my_val + sum_val[l - 1]) + 1;
            if (l < 1) {
                l = 1;
                break;
            }
            tim -= pos[l] - my_pos;
            my_pos = pos[l];
            if (tim <= 0) {
                if (tim < 0) {
                    l++;
                }
                break;
            }
            break;
        }
        write(my_val + sum_val[r] - sum_val[l - 1], " \n"[i == q]);
    }
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(), T = read();
    while (T--) {
        solve();
    }
    return 0;
}
