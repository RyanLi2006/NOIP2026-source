#include<bits/stdc++.h>
#define int long long

#define rep(K,F,T) for(int K=F;K<=T;K++)
#define rip(K,F,T) for(int K=F;K>=T;K--)

// #define lson (x<<1)
// #define rson ((x << 1) | 1)
// #define mid ((l+r) >>1)

#define putchar putchar_unlocked
#define getchar getchar_unlocked

using namespace std;

namespace florr{
    int read()
    {
        int x = 0, f = 1;
        char ch = getchar();
        while(ch < '0' or ch > '9') {
            if(ch == '-') f = -1;
            ch = getchar();
        }
        while(ch >= '0' and ch <= '9') {
            x = x * 10ll + ch - '0';
            ch = getchar();
        }
        return x * f;
    }
    void write(int x) {
        if(x < 0) putchar('-'), x = -x;
        if(x > 9) write(x / 10ll);
        putchar(x % 10ll + '0');
    }
}
using namespace florr;
const int mod = 1e9 + 7;
const int MAXN = 5e3 + 10;
int CID, T, ans = 0;
int a[MAXN], s[MAXN];
int n, p, dp[MAXN][MAXN];
int binpow(int x,int y){
    if(!y) return 1ll;
    int z = binpow(x , y >> 1ll);
    z = z * z % mod;
    if(y & 1ll) return z * x % mod;
    return z;
}
unordered_map<int,bool>mp;
int hsh = 0;
const int base = 131;
void check(int si) {
    int maxn = 0, hsh = 0;
    // if(mp.count(si)) return;
    rep(i,1,n) {
        (hsh = hsh * base + s[i] ) %= mod;
        if(a[i] == s[i]) continue;
        maxn = max(maxn, s[i]);
        if(s[i] < i and maxn >= i) {
            return;
        }   
        
    }
    if(mp.count(hsh)) return;
    // cout << hsh;
    
    int minn = LLONG_MAX;
    rip(i,n,1) {
        if(a[i] == s[i]) continue;
        minn = min(minn, s[i]);
        if(s[i] > i and minn <= i) {
            // cout << i << minn;
            // rep(j,1,n){
            //     cout << s[j] << " ";
            // }
            return;
        }
    }
    ans += binpow(p, si);
    mp[hsh] = true;
    
    ans %= mod;
    return;
}
void dfs(int x,int si) {
    if(x > n) {
        check(si);
        return;
    }
    s[x] = a[x];
    dfs(x + 1, si + s[x]) ;
    rep(i,1,n) {
        s[x] = i;
        dfs(x + 1,si + s[x]);
    }
    return;
}
void solve(){
    mp.clear();
    ans = 0;
    n = read(), p = read();
    rep(i,1,n) {
        a[i] = read();
    }
    dfs(1, 0);
    write(ans);
    putchar('\n');
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    CID = read(), T = read();
    while(T--) {
        solve();
    }
    return 0;
}