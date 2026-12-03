#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define vt vector
#define int long long
#define PII pair<int, int>
#define FL(i, a, b) for(int i = (a), i##end = (b); i <= i##end; ++i)
#define FR(i, a, b) for(int i = (a), i##end = (b); i >= i##end; --i)
constexpr int N = 5010, mod = 1e9 + 7;
int a[N], n, p;
int qpow(int a, int b = mod - 2, int ans = 1){
    for(; b; b >>= 1, (a *= a) %= mod)
        if(b & 1)(ans *= a) %= mod;
    return ans;
}
namespace sol1{
int ans;
map<vt<int32_t>, bool>mp;
void dfs(vt<int32_t>b){
    if(mp.count(b))return;
    mp[b] = 1;
    int s = 0;
    for(int z : b)s += z;
    (ans += qpow(p, s)) %= mod;
    FL(l, 1, n)FL(r, 1, n)FL(k, l, r){
        vt<int32_t>c = b;
        FL(j, l, r)c[j] = k;
        dfs(c);
    }
}
void ___(){
    vt<int32_t>b;
    mp.clear();
    cin >> n >> p, b.resize(n + 1), ans = 0;
    FL(i, 1, n)cin >> a[i], b[i] = a[i];
    dfs(b);
    cout << ans << endl;
}
}
// namespace sol2{
// void ___(){
//     int ans = 0;
//     vt<int>s;
//     cin >> n >> p, s.resize(1 << n, 0), ans = 0, s[0] = 1;
//     FL(i, 1, n)cin >> a[i], s[0] = qpow(p, a[i], s[0]);
//     FL(S, 0, (1 << n) - 2){
//         FL(l, 1, n)if(!((S >> l - 1) & 1))FL(r, l, n)if(!((S >> r - 1) & 1)){
//             int f = 0;
//             FL(i, l, r)if((S >> i - 1) & 1)f = 1;
//             if(!f){
//                 FL(i, r + 1, n)if((S >> i - 1) & 1)f = 1;
//                 if(f)continue;
//             }
//             int z = 0, w = S, y = 0;
//             FL(i, l, r)if(!((S >> i - 1) & 1))z += a[i], w += 1 << i - 1, ++y;
            
//             // 
//             int L = l, R = r;
//             f = qpow(qpow(p, z), mod - 2, s[S]);
//             FL(i, L, R)(s[w] += qpow(p, i * y % mod, f)) %= mod;
//         }
//     }
//     FL(i, 0, (1 << n) - 1)(ans += s[i]) %= mod, cout << s[i] << endl;
//     cout << ans << endl;
// }
// }
int32_t main(){
    cin.tie(0)->sync_with_stdio(0);
    // freopen("1.in", "r", stdin);
    freopen("bird.in", "r", stdin);
    // freopen("1.out", "w", stdout);
    freopen("bird.out", "w", stdout);
    int t, c;
    cin >> c >> t;
    while(t--){
        sol1::___();
        // sol2::___();
    }
}