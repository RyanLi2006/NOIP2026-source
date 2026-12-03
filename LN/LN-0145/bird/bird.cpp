#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define inf 1e18
#define ls (2 * k)
#define rs (2 * k + 1)
using namespace std;
// bird
// g++ bird.cpp -o bird -O2 -std=c++14 -static
const int mod = 1e9 + 7;
const int N = 2e5 + 5, M = 1e6 + 5;
const int dx[4] = {0, 0, 1, -1}, dy[4] = {1, -1, 0, };

bool in[N];
int Case, n, p, a[N], ans, b[N];

map <int, int> vis;

inline int qpow(int x, int y){
    int res = 1;
    while(y){
        if(y & 1) res = res * x % mod;
        x = x * x % mod, y >>= 1;
    }
    return res;
}

void calc(int x){
    if(x == n + 1){
        bool ok = 1;
        for(int i = 1;i <= n; i++){
            if(!in[i]) continue;
            int r = i;
            while(r <= n && in[r]) ++r;
            r -= 1;
            for(int j = i;j <= r; j++){
                if(b[j] < i || b[j] > r){
                    ok = 0; break;
                }
                if(j > i && b[j] < b[j - 1]){
                    ok = 0; break;
                }
            }
            i = r;
            if(ok == 0) break;
        }
        if(ok == 0) return ;
        int now = 0, sum = 0;
        for(int i = 1;i <= n; i++){
            now = (now * 17 + (in[i] ? b[i] : a[i])) % mod;
            sum += (in[i] ? b[i] : a[i]);
        }
        if(!vis[now]){
            vis[now] = 1;
            ans = (ans + qpow(p, sum)) % mod;
            // for(int i = 1;i <= n; i++)
                // cout << (in[i] ? b[i] : a[i]) << " \n"[i == n];
            // cout << sum << " " << now << "---------\n";
        }
        return ;
    }
    if(!in[x]) calc(x + 1);
    else{
        for(int i = 1;i <= n; i++){
            b[x] = i, calc(x + 1);
        }
    }
    return ;
}

void dfs(int x){
    if(x == n + 1){
        calc(1);
        return ;
    }
    in[x] = 1; dfs(x + 1);
    in[x] = 0; dfs(x + 1);
    return ;
}

inline void solve(){
    vis.clear();
    cin >> n >> p;
    for(int i = 1;i <= n; i++) cin >> a[i];
    ans = 0; dfs(1);
    cout << ans << "\n";
    return ;
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int tc = 0;
    cin >> Case >> tc;
    while(tc--) solve();

    return 0;
}