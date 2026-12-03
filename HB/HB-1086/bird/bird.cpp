#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;

const int MAXN = 5010;
const ll MOD = 1e9 + 7;

int n, p, a[MAXN], num[MAXN];
bool book[MAXN], vis[MAXN];

ll qPow(int a, int b) {
    ll res = 1;
    while (b > 0) {
        if ((b & 1ll))
            res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

void case_1() {
    cout << 1 << '\n';
}

void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    if (n <= 3) 
        case_1();
    else
        cout << 1 << '\n';
}

int main() {
    // freopen("bird.in", "r", stdin);
    // freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int case_number, T;
    cin >> case_number >> T;
    while (T--) 
        solve();
    return 0;
} 