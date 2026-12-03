#include <bits/stdc++.h>
using namespace std;

using i64   = int64_t;
using u64   = uint64_t;
using isize = ptrdiff_t;
using usize = size_t;

int fast_io = []() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

u64 a, b;

u64 get_ans(u64 x) {
    u64 new_add = x - a % x;
    u64 tmp_a = a + new_add;
    u64 tmp_b = b + new_add;
    return tmp_a / __gcd(tmp_a, tmp_b) * tmp_b;
}

void input() {
    cin >> a >> b;
    if (a > b) swap(a, b);
}

void solve() {
    u64 diff = b - a;
    u64 ans = a / __gcd(a, b) * b;
    for (u64 i = 1; i*i <= diff; i++) {
        if (diff % i) continue;
        ans = min(ans, get_ans(i));
        ans = min(ans, get_ans(diff/i));
    } cout << ans << '\n';
}

int main() {
    usize t;
    cin >> t >> t;
    while (t--) {
        input();
        solve();
    } return 0;
}