/*
  09:44 shuiti. tiaozhan 30min xiewan. chi dian dongxi.
  10:58 qisile, sttable zai n=1 de shihou zhijie baozha le, xukong tiaoshi...
  11:13 all samples passed, danshi zuida dian pao le 4s, buzhidao nengbuneng guo...
  11:14 ganjue sibei de sudu haishi keyi dadao de, zhishao nengna 88 ba! yinwe yangli 9 zhiyao 1.8s
*/
#include <bits/stdc++.h>
using namespace std;

using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

i64 mxtm = 0;

void solve() {
    i32 n, q;
    cin >> n >> q;

    struct STTable {
        i32 n;
        vector<vector<i32> > table;
        vector<i32> lg;

        explicit STTable(const vector<i64>& a) {
            n = a.size() - 1;
            lg.assign(n + 1, 0);
            lg[1] = 0;
            if(n > 1) lg[2] = 1;
            for(i32 i = 3; i <= n; i++) lg[i] = lg[i / 2] + 1;
            table.assign(n + 1, vector<i32>(lg[n] + 1, 0));
            for(i32 i = n; i >= 1; i--) {
                table[i][0] = a[i];
                for(i32 k = 1; k <= lg[n]; k++) {
                    if(i + (1 << (k - 1)) <= n) table[i][k] = max(table[i][k - 1], table[i + (1 << (k - 1))][k - 1]);
                }
                // for(auto &x : table[i]) cerr << x << ' ';
                // cerr << '\n';
            }
        }

        i64 range_mx(i32 l, i32 r) const {
            i32 len = r - l + 1;
            return max(table[l][lg[len]], table[r - (1 << lg[len]) + 1][lg[len]]);
        }
    };

    vector<i64> a(n + 1), pre(n + 1);
    for(i64 i = 1; i <= n; i++) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    STTable st(a);
    vector<i64> x(n + 1);
    for(i64 i = 1; i <= n; i++) cin >> x[i];
    while(q--) {
        i64 tm = 0;
        i64 b, y, r;
        cin >> b >> y >> r;
        i64 R = distance(x.begin(), lower_bound(x.begin() + 1, x.end(), y));
        i64 L = R - 1;
        bool gone = false;

        auto tryR = [&]() -> bool {
            tm++;
            if(R == n + 1) { gone = true; return false; }
            if(x[R] - y > r) { gone = true; return false; }
            if(a[R] > b) { r = max((i64)0, r - (x[R] - y)); y = x[R]; if(r == 0) gone = true; return false; }
            i64 lo = R, hi = n, pos = R;
            while(lo <= hi) {
                i64 mid = (lo + hi) / 2;
                if(st.range_mx(R, mid) <= b) pos = mid, lo = mid + 1;
                else hi = mid - 1;
            }
            while(x[pos] - y > r) pos--;
            b += pre[pos] - pre[R - 1];
            R = pos + 1;
            r -= x[pos] - y;
            y = x[pos];
            if(R == n + 1) gone = true;
            return true;
        };

        auto tryL = [&]() -> bool {
            tm++;
            if(L == 0) { gone = true; return false; }
            if(y - x[L] > r) { gone = true; return false; }
            if(a[L] > b) { r = max((i64)0, r - (y - x[L])); y = x[L]; if(r == 0) gone = true; return false; }
            i64 lo = 1, hi = L, pos = L;
            while(lo <= hi) {
                i64 mid = (lo + hi) / 2;
                if(st.range_mx(mid, L) <= b) pos = mid, hi = mid - 1;
                else lo = mid + 1;
            }
            while(y - x[pos] > r) pos++;
            b += pre[L] - pre[pos - 1];
            L = pos - 1;
            r -= y - x[pos];
            y = x[pos];
            if(L == 0) gone = true;
            return true;
        };

        i32 cnt = 0;
        while(cnt <= 3) {
            while(tryR()) cnt = 0;
            cnt++;
            // cerr << L << ' ' << R << '\n';
            if(gone) break;
            while(tryL()) cnt = 0;
            cnt++;
            // cerr << L << ' ' << R << '\n';
            if(gone) break;
        }
        cout << b << ' ';
        // cout << '\n';
        // cerr << '\n';
        mxtm = max(mxtm, tm);
    }
    cout << '\n';
}


// void output() {
//     i32 n, q;
//     cin >> n >> q;
//     cerr << n << ' ' << q << '\n';

//     vector<i64> a(n + 1), pre(n + 1);
//     for(i64 i = 1; i <= n; i++) {
//         cin >> a[i];
//         cerr << a[i] << ' ';
//         // pre[i] = pre[i - 1] + a[i];
//     }
//     // STTable st(a);
//     cerr << '\n';
//     vector<i64> x(n + 1);
//     for(i64 i = 1; i <= n; i++) cin >> x[i], cerr << x[i] << ' ';
//     cerr << '\n';
//     while(q--) {
//         i64 b, y, r;
//         cin >> b >> y >> r;
//         cerr << b << ' ' << y << ' ' << r << '\n';
//     }
// }

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0), cerr.tie(0);
    
    i32 c, t; cin >> c >> t;
    for(i32 TC = 1; TC <= t; TC++) {
        // if(TC == 72) {
        //     output();
        //     break;
        // }
        solve();
    }
    // while(t--) solve();
    cerr << mxtm << '\n';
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
