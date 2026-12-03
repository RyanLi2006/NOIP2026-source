#include<bits/stdc++.h>
#define int long long

int a, b, dif, ans;

void calc(int x) {
    int aa = (a+x-1)/x*x;
    int bb = (b+x-1)/x*x;
    ans = std::min(ans, aa*bb/x);
}

void solve() {
    std::cin >> a >> b;
    if (a == b) {
        std::cout << a <<"\n";
        return;
    }
    dif = std::max(a-b, b-a);
    ans = a*b;
    for (int i = 1; i*i <= dif; ++i) {
        if (dif % i != 0) continue;
        calc(i), calc(dif/i);
    }
    std::cout << ans << "\n";
}

signed main() {
    std::cin.tie(0), std::cout.tie(0), std::ios::sync_with_stdio(0);
    freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
    int c, xym; std::cin >> c >> xym; while (xym --> 0) solve();
}