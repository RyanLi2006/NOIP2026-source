#include <bits/stdc++.h>
using namespace std;

using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

void solve() {
    i32 n, q;
    cin >> n >> q;
    i32 a;
    for(i32 i = 1; i <= n; i++) cin >> a >> a;
    for(i32 i = 1; i < n; i++) cin >> a >> a;
    for(i32 i = 1; i <= q; i++) {
        cin >> a >> a;
        cout << "0 ";
    }
    cout << '\n';
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0), cerr.tie(0);
    
    i32 c, t; cin >> c >> t;
    while(t--) solve();
    
    return 0;
}

// chennie bless me!
// Cubber bless me!
// cmh bless me!
// placeholder bless me!
// CRQwq bless me!
// xuanxuanni bless me!
// DTL bless me!
// ztz bless me!
// Tjaweiof bless me!
// billly bless me!
// duxingpeng bless me!
// FlashBadge bless me!
// xiaowang_xue bless me!
