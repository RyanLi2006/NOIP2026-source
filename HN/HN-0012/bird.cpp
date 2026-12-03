#include<bits/stdc++.h>
#define bk(v, i) v[v.size() - (i)]
#define all(v) v.begin(), v.end()
#define rep(i, l, r) for(int i = (l);i <= (r);i++)
#define per(i, r, l) for(int i = (r);i >= (l);i--)
using namespace std;

const int INF = sizeof(int) == 4 ? (int)1e9 + 1 : (int)1e18 + 1;
template<typename T> inline void chkmin(T &x, T y){ ( x > y ) && ( x = y ); }
template<typename T> inline void chkmax(T &x, T y){ ( x < y ) && ( x = y ); }

// bool A;

const int mod = 1e9 + 7;
inline void add(int &x, int y){ ( ( x += y ) >= mod ) && ( x -= mod ); }
inline int ksm(int x, int k){
    int ans = 1;
    while(k){
        if(k & 1) ans = 1ll * ans * x % mod;
        x = 1ll * x * x % mod, k >>= 1;
    }
    return ans;
}

int sub;

namespace my 
{
    const int N = 5005;
    int n, p;
    int a[N];
    int pw[N];
    namespace sub1
    {
        int dp[20][20][1 << 16];
        int f[1 << 16];
        inline void main(){
            rep(i, 0, n) rep(j, 0, n) rep(s, 0, (1 << n) - 1) dp[i][j][s] = 0;
            dp[0][0][0] = 1;
            rep(i, 0, n - 1) rep(l, 0, i){
                rep(s, 0, (1 << i) - 1) if(dp[i][l][s]){
                    if(!a[i + 1] && !s) add(dp[i + 1][i + 1][0], dp[i][l][0]);
                    per(j, i, l + 1){
                        if(s >> j - 1 & 1) break;
                        add(f[s], 1ll * dp[i][l][s] * pw[j] % mod);
                    }   
                    add(f[s | (1 << i)], dp[i][l][s]);
                }
                rep(j, 0, i)
                    rep(s, 0, (1 << i + 1) - 1)
                        if(!(s >> j & 1)) add(f[s], 1ll * f[s ^ (1 << j)] * pw[i + 1] % mod);            
                rep(s, 0, (1 << i + 1) - 1) add(dp[i + 1][l][s], f[s]), f[s] = 0;
            }

            int ans = 0;
            rep(l, 0, n) add(ans, dp[n][l][0]);
            cout << ans << "\n";

            return ;
        }
    }

    namespace sub2
    {
        map<vector<int>, bool> mp;
        inline void dfs(vector<int> v){
            if(mp.count(v)) return ;
            mp[v] = 1;
            rep(l, 1, n) rep(x, l, n) rep(r, x, n){
                vector<int> _v = v;
                rep(i, l, r) _v[i] = x;
                dfs(_v);
            }
        }
        inline void main(){
            mp.clear();
            vector<int> v(n + 1);
            rep(i, 1, n) v[i] = a[i];
            dfs(v);
            int ans = 0;
            for(auto [b, c] : mp){
                int tmp = 1;
                rep(i, 1, n) tmp = 1ll * tmp * pw[b[i]] % mod;
                add(ans, tmp);
            }
            cout << ans << "\n";
            return ;
        }
    }

    inline void main(){
        cin >> n >> p;
        rep(i, 1, n) cin >> a[i]; 
        pw[0] = 1; rep(i, 1, n) pw[i] = 1ll * pw[i - 1] * p % mod;

        if(sub >= 3 && sub <= 5){
            sub1 :: main();
            return ;
        }

        sub2 :: main();
        return ;   
    }
 
}

// bool B;

int main(){
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> sub;
    int t; cin >> t; while(t --) my :: main();

    // cerr << fabs(&B - &A) / 1024.0 / 1024.0 << "\n";

    return 0;
}