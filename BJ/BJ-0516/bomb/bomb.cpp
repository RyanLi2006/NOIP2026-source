#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using PLL = std::pair<i64, i64>;
auto& IG = std::ignore;

#define BUF_SIZ (1 << 20)
char ibuf[BUF_SIZ], *sip = ibuf, *eip = ibuf, obuf[BUF_SIZ], *eop = obuf, *meop = obuf + BUF_SIZ;
#define get_char() (sip == eip && (eip = (sip = ibuf) + fread(ibuf, 1, BUF_SIZ, stdin), sip == eip) ? EOF : *sip++)
#define put_char(ch) (eop == meop && (fwrite(obuf, 1, BUF_SIZ, stdout), eop = obuf), *eop++ = ch)

void read(i64& x) {
    x = 0;
    i64 f = 1;
    char ch = get_char();
    while (!isdigit(ch)) {
        if (ch == '-') f = -1;
        ch = get_char();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - '0';
        ch = get_char();
    }
    x *= f;
}

void read(std::string& s) {
    s.clear();
    char ch = get_char();
    while (isspace(ch)) ch = get_char();
    while (!isspace(ch) && ch != EOF) {
        s.push_back(ch);
        ch = get_char();
    }
}

void read(char& ch) {
    ch = get_char();
    while (isspace(ch)) ch = get_char();
}

void print_dfs(i64 x) {
    if (x > 9) print_dfs(x / 10);
    put_char((char) (x % 10 + '0'));
}

void print(i64 x, char end_ch = '\n') {
    if (x < 0) {
        put_char('-');
        x = -x;
    }
    print_dfs(x);
    put_char(end_ch);
}

const i64 MAXN = 2e5 + 10, INF = 0x3f3f3f3f3f3f3f3f;
i64 c, n, q, ar[MAXN], br[MAXN], deg[MAXN];
struct mx_t {
    i64 mx, mx2;
    void upd(i64 x) {
        if (x >= mx) {
            mx2 = mx;
            mx = x;
        }
        else if (x >= mx2) {
            mx2 = x;
        }
    }
    void clear(void) {
        mx = mx2 = 0;
    }
} mx[MAXN];
uint8_t bk[MAXN], used[MAXN];
std::vector<i64> gr[MAXN];

i64 calc(void) {
    // for (i64 i = 1; i <= n; ++i) {
    //     std::cerr << (i64) bk[i];
    // }
    // std::cerr << '\n';
    auto cmx = [&] (i64 i) -> i64 {
        return std::min(ar[i] + mx[i].mx + mx[i].mx2, br[i]);
    };
    for (i64 i = 1; i <= n; ++i) {
        deg[i] = 0;
        mx[i].clear();
        used[i] = bk[i];
    }
    for (i64 i = 1; i <= n; ++i) if (!bk[i]) {
        for (i64 j : gr[i]) if (!bk[j]) {
            ++deg[j];
        }
    }
    std::priority_queue<PLL, std::vector<PLL>, std::greater<PLL>> que;
    i64 res = 0;
    for (i64 i = 1; i <= n; ++i) if (!bk[i]) {
        if (deg[i] == 1) {
            que.emplace(cmx(i), i);
        }
        else if (deg[i] == 0) {
            res = std::max(res, cmx(i));
        }
    }
    while (que.size()) {
        i64 u = que.top().second;
        que.pop();
        res = std::max(res, cmx(u));
        used[u] = 1;
        for (i64 v : gr[u]) if (!used[v]) {
            mx[v].upd(cmx(u));
            --deg[v];
            if (deg[v] == 1) {
                que.emplace(cmx(v), v);
            }
            else if (deg[v] == 0) {
                res = std::max(res, cmx(v));
            }
        }
    }
    return res;
}

u64 uhash(void) {
    u64 h = 1;
    for (i64 i = 1; i <= n; ++i) {
        h = h * 3 + bk[i] + 1;
    }
    return h;
}

using tp_t = std::tuple<u64, i64, i64, i64>;
std::set<u64> hs;
std::set<tp_t> vis;
i64 ans = INF;

void dfs(i64 u, i64 w, i64 r) {
    uint8_t l = bk[u];
    bk[u] = 1;
    u64 h = uhash();
    if (vis.count(tp_t(h, u, w, r))) {
        bk[u] = l;
        return;
    }
    vis.emplace(tp_t(h, u, w, r));
    if (!hs.count(h)) {
        ans = std::min(ans, calc());
        hs.emplace(h);
    }
    if (w) {
        for (i64 v : gr[u]) {
            dfs(v, w - 1, r);
        }
    }
    if (r) {
        for (i64 i = 1; i <= n; ++i) if (bk[i]) {
            dfs(i, w, r - 1);
        }
    }
    bk[u] = l;
}

void solve(void) {
    read(n), read(q);
    for (i64 i = 1; i <= n; ++i) {
        gr[i].clear();
    }
    for (i64 i = 1; i <= n; ++i) {
        read(ar[i]), read(br[i]);
    }
    for (i64 i = 1; i < n; ++i) {
        i64 x = 0, y = 0;
        read(x), read(y);
        gr[x].emplace_back(y);
        gr[y].emplace_back(x);
    }
    while (q--) {
        i64 w = 0, r = 0;
        read(w), read(r);
        ans = INF;
        hs.clear();
        vis.clear();
        for (i64 i = 1; i <= n; ++i) {
            dfs(i, w, r);
        }
        // std::cerr << '\n';
        print(ans, ' ');
    }
    put_char('\n');
}

int main() {
    IG = freopen("bomb.in", "r", stdin);
    IG = freopen("bomb.out", "w", stdout);

    // std::ios::sync_with_stdio(0);
    // std::cin.tie(0);
    // std::cout.tie(0);
    
    i64 t = 0;
    read(c), read(t);
    while (t--) solve();

    fwrite(obuf, 1, eop - obuf, stdout);

    return 0;
}
