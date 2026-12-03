#include <bits/stdc++.h>
using namespace std;
#define int long long
#define getchar getchar_unlocked
int C;
const int mod = 1e9+7;

void r(int &x) {
    bool flag = 0;
    char c = getchar();
    int res = 0;
    while (!isdigit(c)) {
        if (c == '-') flag = 1;
        c = getchar();
    }
    while (isdigit(c)) {
        res = res * 10 + c - '0';
        c = getchar();
    }
    x = (flag ? -res : res);
}

void solve() {
    int n, p; r(n), r(p);
    vector<int> a;
    for (int i = 1; i <= n; i++) {
        int tmp; r(tmp);
        a.push_back(tmp);
    }
    if (n == 1) {
        if (a[0] == 0) cout << (1 + p) % mod << endl;
        else cout << p % mod << endl;
    }
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int t;
    r(C), r(t);
    while (t--) solve();

    return 0;
}
