#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int mod = 1e9 + 7;
int n, p, ans;
unordered_map <ull, bool> mp;
int qpow(int a, int b) { int ret = 1; for(; b; b >>= 1, a = a * 1ll * a % mod) if(b&1) ret = ret * 1ll * a % mod; return ret; }
ull get(vector <int> a) {
    ull ret = 0; for(auto x : a) ret = ret * 10 + x + 1;
    return ret;
}
void dfs(vector <int> a) {
    if(mp[get(a)]) return ; mp[get(a)] = 1;
    int sum = 0; for(auto x : a) sum += x; (ans += qpow(p, sum)) %= mod;
    for(int x = 1; x <= n; x++) {
        for(int l = 1; l <= x; l++) {
            vector <int> b = a;
            for(int i = l; i <= x; i++) b[i-1] = x;
            for(int r = x; r <= n; r++) {
                dfs(b); if(r < n) b[r] = x;
            }
        }
    }
}
int main() {
    freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
    int c, T; scanf("%d%d", &c, &T);
    while(T--) {
        scanf("%d%d", &n, &p); vector<int> a;
        for(int i = 1; i <= n; i++) { int x; scanf("%d", &x); a.push_back(x); }
        ans = 0; mp.clear(); dfs(a); printf("%d\n", ans);
    }
    // scanf("%d", &n);
    // vector <int> a; a.resize(n); dfs(a); vector <string> xxx;
    // for(auto x : mp) {
    //     ull o = x.first; bool flag = 1;
    //     vector <int> num; while(o) flag &= ((o % 10) > 1), num.push_back((o % 10) - 1), o /= 10;
    //     if(!flag) continue; 
    //     reverse(num.begin(), num.end()); 
    //     string s = ""; for(auto u : num) s += (char)(u + '0');
    //     xxx.push_back(s);
    //     //for(auto u : num) printf("%d ", u); printf("\n");
    //     // flag = 0; for(int i = 0; i < n; i++) flag |= (num[num[i]-1] <= i + 1) && (num[i] > i + 1);
    //     // if(flag) printf("No\n");
    // }
    // sort(xxx.begin(), xxx.end());
    // for(auto s : xxx) { for(auto c : s) printf("%c ", c); printf("\n"); }
    return 0;
}