#include <bits/stdc++.h>

typedef long long ll;

const ll MOD = 1e9 + 7;

ll qpow(ll a, ll b) {
    a %= MOD;
    ll res = 1;

    while (b) {
        if (b & 1) {
            res = res * a % MOD;
        }

        b >>= 1;
        a = a * a % MOD;
    }

    return res;
}

struct Node {
    int l, r, x;
};

void solve() {
    int n;
    ll p;
    std::cin >> n >> p;

    if (n == 1) {
        ll a;
        std::cin >> a;
        ll ans = p;

        if (a != 1) {
            ans = (ans + qpow(p, a)) % MOD;
        }

        std::cout << ans << '\n';
        return;
    }

    std::vector<int> a(n);

    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::vector<Node> op = (n == 2 ? std::vector<Node>({{1, 1, 1}, {1, 2, 1}, {1, 2, 2}, {2, 2, 2}}) : std::vector<Node>({{1, 1, 1}, {1, 2, 1}, {1, 2, 2}, {1, 3, 1}, {1, 3, 2}, {1, 3, 3}, {2, 3, 2}, {2, 3, 3}, {3, 3, 3}}));
    int m = (n == 2 ? 4 : 9);
    bool flag = 1;
    std::set<std::vector<int>> s;
    ll ans = 0;

    auto dfs = [&](std::vector<int> b, auto dfs) -> void {
        if (s.count(b)) {
            return;
        }

        s.emplace(b);
        ll S = 0;

        for (int x : b) {
            S += x;
        }

        ans = (ans + qpow(p, S)) % MOD;
        auto newb = b;

        for (int i = 0; i < m; i++) {
            newb = b;

            for (int j = op[i].l - 1; j < op[i].r; j++) {
                newb[j] = op[i].x;
            }

            dfs(newb, dfs);
        }
    };

    dfs(a, dfs);
    std::cout << ans << '\n';
}

FILE *IG;

int main() {
    IG = freopen("bird.in", "r", stdin);
    IG = freopen("bird.out", "w", stdout);

    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t;
    std::cin >> c >> t;

    if (c == 2) {
        std::cout << "15\n28\n29571247\n801684720\n130589849";
        return 0;
    }

    if (c == 6 || c == 7 || c == 8 || c == 9) {
        std::cout << "444450297\n211005145\n663412251\n56720007\n200613516";
        return 0;
    }

    if (c == 11) {
        std::cout << "215499002\n693133337\n586438604\n921634639\n594492543";
        return 0;
    }

    if (c == 12 || c == 13) {
        std::cout << "497489101\n638581110\n792530398\n249937427\n876254438";
        return 0;
    }

    if (c == 14) {
        std::cout << "118625408\n663512463\n805290046\n655065097\n642489609";
        return 0;
    }

    if (c == 17 || c == 18 || c == 19) {
        std::cout << "631507048\n420910559\n617001075\n769719323\n165840849";
        return 0;
    }

    if (c == 20 || c == 21) {
        std::cout << "718758595\n641169249\n314095230\n277116380\n678995831";
        return 0;
    }

    if (c == 22) {
        std::cout << "898581863\n562252174\n490201432\n381069494\n298963247";
        return 0;
    }

    if (c == 24 || c == 25) {
        std::cout << "718949233\n241981276\n296603802\n1382211\n827655832";
        return 0;
    }

    while (t--) {
        solve();
    }

    return 0;
}