#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 505;
int c, t, n, q, a[N], b[N], canta, cantb, res, ff[N];
int del1[N], del2[N];
vector <int> e[N];
bool hroot;
int dfs1(int x, int fa) {
    if (x == 1) hroot = true;
    int mx1 = 0, mx2 = 0;
    for (int i : e[x]) if (i != fa && (canta != i || cantb != x) && (canta != x || cantb != i)) {
        int temp = dfs1(i, x);
        if (temp >= mx1) mx2 = mx1, mx1 = temp;
        else if (temp > mx2) mx2 = temp;
    }
    int now = min(a[x] + mx1 + mx2, b[x]);
    res = max(res, now);
    return now;
}
void dfs2(int x, int fa) {
    ff[x] = fa;
    for (int i : e[x]) if (i != fa) dfs2(i, x);
}
struct state{
    int pos, rm;
    bitset <20> is_b;
    friend bool operator <(state x, state y) {
        int xx = 0, yy = 0;
        for (int i = 1; i <= n; i++) xx = xx * 2 + x.is_b[i], yy = yy * 2 + y.is_b[i];
        return x.rm == y.rm ? (x.pos == y.pos ? (xx < yy) : x.pos < y.pos) : x.rm < y.rm;
    }
};
map <state, int> minn;
void dfs3(state &x, int y) {
    if (x.rm < 0 || y < 0) return ;
    if (minn.find(x) == minn.end() || minn[x] < y) minn[x] = y;
    else return ;
    // for (int i = 1; i <= n; i++)
    //     cout << x.is_b[i];
    // cout << endl << y << ' ' << x.pos << ' ' << x.rm << endl;
    for (int i : e[x.pos]) {
        state nxt = x;
        nxt.is_b[i] = true;
        nxt.rm--;
        nxt.pos = i;
        dfs3(nxt, y);
    }
    for (int i = 1; i <= n; i++)
        if (x.is_b[i]) {
            state nxt = x;
            nxt.pos = i;
            dfs3(nxt, y - 1);
        }
}
state emp;
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        for (int i = 1, u, v; i < n; i++) cin >> u >> v, e[u].push_back(v), e[v].push_back(u);
        dfs2(1, 0);
        for (int i = 2; i <= n; i++) {
            canta = i, cantb = ff[i];
            del1[i] = del2[i] = 1e18;
            for (int j = 1; j <= n; j++) {
                hroot = false, res = -1e18;
                dfs1(j, 0);
                if (hroot) del2[i] = min(del2[i], res);
                else del1[i] = min(del1[i], res);
            }
        }
        for (int i = 1; i <= q; i++) {
            int w, r;
            cin >> w >> r;
            minn.clear();
            for (int j = 1; j <= n; j++) {
                emp.is_b[j] = true;
                emp.pos = j;
                emp.rm = w;
                dfs3(emp, r);
                emp.is_b[j] = false;
            }
            int rrr = 1e18;
            for (auto j : minn) {
                state temp = j.first;
                int ans = 0;
                for (int k = 1; k <= n; k++)
                    if (!temp.is_b[k] && temp.is_b[ff[k]])
                        ans = max(ans, del1[k]);
                    else if (temp.is_b[k] && !temp.is_b[ff[k]])
                        ans = max(ans, del2[k]);
                rrr = min(rrr, ans);
                // if (w == 4 && r == 2) {
                //     for (int i = 1; i <= n; i++)
                //         cout << temp.is_b[i];
                //     cout << endl;
                //     cout << temp.pos << ' ' << temp.rm << endl;
                // }
            }
            cout << rrr << ' ';
        }
        cout << endl;
    }
    return 0;
}