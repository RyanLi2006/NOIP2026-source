/*
  11:56 bushi, T3T4 de bufenfen ye tai nan le... wo haoxiang zhihui T3 8pts...
  12:45 xibao, zuo le yige shiji de 8pts panding juyou jiqi yanzhong de wenti, neng na 0pt...
  12:46 rudong de 🐛
*/
#include <bits/stdc++.h>
using namespace std;

using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

constexpr i64 MOD = 1'000'000'007;

i64 qpow(i64 a, i64 e) {
    if(e == 0) return 1;
    i64 res = qpow(a, e / 2);
    res = (res * res) % MOD;
    if(e & 1) res = (res * a) % MOD;
    return res;
}

void solve() {
    i32 n;
    i64 p;
    cin >> n >> p;
    vector<i64> a(n + 1);
    for(i32 i = 1; i <= n; i++) cin >> a[i];

    vector<i64> b(n + 1);
    auto check = [&]() {
        vector<i32> l(n + 1, n + 1), r(n + 1, 0);
        for(i32 i = 1; i <= n; i++) {
            if(b[i] == i) continue;
            if(b[i] == 0) continue;
            l[b[i]] = min(l[b[i]], i);
            r[b[i]] = max(r[b[i]], i);
        }
        vector<pair<i32, i32> > segs;
        for(i32 i = 1; i <= n; i++) {
            if(l[i] <= r[i]) {
                segs.emplace_back(l[i], r[i]);
            }
        }
        for(i32 i = 1; i <= n; i++) {
            if(b[i] == i) {
                if(l[b[i]] <= i && i <= r[b[i]]) continue;
                segs.emplace_back(i, i);
            }
        }
        for(i32 i = 1; i <= n; i++) {
            if(b[i] == 0) {
                for(auto& seg : segs) {
                    if(seg.first <= i && i <= seg.second) return false;
                }
            }
        }
        sort(segs.begin(), segs.end());
        i32 R = 0;
        for(auto& seg : segs) {
            if(seg.first > R) R = seg.second;
            else if(seg.second > R) return false;
        }
        for(i32 i = 1; i <= n; i++) {
            if(r[a[i]] && b[i] == 0) return false;
        }
        vector<vector<i32> > adj(n + 1);
        vector<i32> ind(n + 1);
        for(i32 i = 1; i <= n; i++) {
            if(b[i] && b[i] != i) {
                adj[b[i]].push_back(i);
                ind[i]++;
            }
        }
        queue<i32> q;
        for(i32 i = 1; i <= n; i++) if(ind[i] == 0) q.push(i);
        while(!q.empty()) {
            i32 u = q.front();
            q.pop();
            for(auto &v : adj[u]) {
                ind[v]--;
                if(ind[v] == 0) q.push(v);
            }
        }
        if(*max_element(ind.begin(), ind.end()) > 0) return false;
        return true;
    };

    i64 ans = 0;
    auto construct = [&](auto&& self, i32 pos) -> void {
        if(pos == n + 1) {
            if(check()) {
                i64 sum = 0;
                for(i32 i = 1; i <= n; i++) sum += b[i];
                ans += qpow(p, sum);
                for(i32 i = 1; i <= n; i++) cout << b[i] << ' ';
                cout << '\n';
            }
            return;
        }
        if(a[pos] == 0) for(i32 i = 0; i <= n; i++) {
            b[pos] = i;
            self(self, pos + 1);
        }
        else for(i32 i = 1; i <= n; i++) {
            b[pos] = i;
            self(self, pos + 1);
        }
    };
    construct(construct, 1);
    cout << ans << '\n';
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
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
