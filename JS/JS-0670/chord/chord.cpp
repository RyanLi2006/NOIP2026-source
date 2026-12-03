/*
  JS-S0837 xiaozhi duanlie xuanshou.
  08:16 haole, xianzai zuoshou xiaozhi you duan le...
  08:18 zenme bofang de shi csp-j/s round 2 de kaochang xuzhi
  08:23 youshou wumingzhi ye baozha le.
  08:24 zenme xianzai caifang noip kaochang xuzhi...
  09:35 文件 chord6.out 和 chord6.ans 不同
  09:40 passed all samples. wo wending shiyong 70min zuo qiandao ti, zai zheyang jiuyao tuiyi le wuwuwu.
*/
#include <bits/stdc++.h>
using namespace std;

using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

i64 gcd(i64 a, i64 b) {
    return (b == 0 ? a : gcd(b, a % b));
}

i64 find_nxt(i64 b, i64 a) {
    if(a > b) {
        return (a + b - 1) / b * b;
    }
    i64 res = b;
    for(i64 i = 2; i * i <= b; i++)
        if(b % i == 0) {
            if(i > a) res = min(res, i);
            if(b / i > a) res = min(res, b / i);
        }
    return res;
}

i64 mxtm = 0;
void solve() {
    i64 a, b; cin >> a >> b;
    if(a > b) swap(a, b);
    i64 aa = a, bb = b;
    i64 time = 0;
    i64 s = 1;
    i64 d = gcd(aa, bb);
    aa /= d, bb /= d, s *= d;
    i64 ans = aa * bb * s;
    while(bb > aa + 1) {
        time++;
        i64 nxta = find_nxt(bb - aa, aa);
        bb += nxta - aa, aa = nxta;
        i64 d = gcd(aa, bb);
        aa /= d, bb /= d, s *= d;
        ans = min(ans, aa * bb * s);
        // cerr << aa << ' ' << bb << '\n';
    }
    mxtm = max(mxtm, time);
    cout << ans << '\n';
    // cerr << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0), cerr.tie(0);
    
    i32 c, t; cin >> c >> t;
    while(t--) solve();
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
