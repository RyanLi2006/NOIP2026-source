#include<bits/stdc++.h>
#define int long long
using namespace std;
int sid, T, a, b;
int ans;
void check(int a, int b, int x) {
    int aa = (a - 1) / x + 1, bb = (b - 1) / x + 1;
    if (ans / a <= bb * x) ans = min(ans, aa * bb * x);
}
void work() {
    cin >> a >> b; ans = a * b;
    if (a > b) swap(a, b);
    if (a == b) {cout << a << '\n'; return;}
    for (int i = 1; i * i <= b - a; i++)
        if ((b - a) % i == 0) check(a, b, i), check(a, b, (b - a) / i);
    cout << ans << '\n';
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> sid >> T;
    while (T--) work();
    cerr << clock() * 1. / CLOCKS_PER_SEC << '\n';
    return 0;
}