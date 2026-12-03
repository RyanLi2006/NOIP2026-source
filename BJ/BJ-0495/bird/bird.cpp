#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long ll;
const int maxn = 1e6 + 5;
const int mod = 1e9 + 7;
struct st{
    int l, r, x;
};
int C, T, n, p, a[maxn], b[maxn], per[maxn], mp[maxn], hsh, sum;
ll ans;
vector <st> v;
ll qpow(ll x, ll y){
    ll res = 1;
    while(y){
        if(y & 1) res = res * x % mod;
        x = x * x % mod, y >>= 1;
    }
    return res;
}
void ckmod(ll &x, int y){
    x += y;
    if(x > mod) x -= mod;
}
void dfs(int x){
    // cout << "dfs: " << x << '\n';
    if(x == n + 1){
        bool flag = 1;
        for(int i = 1; i <= n; ++i){
            if(!b[i]){
                for(int j = 1; j <= n; ++j)
                    if(b[j] == i){
                        flag = 0;
                        break;
                    } else if(b[j] && ((j < i && b[j] > i) || (j > i && b[j] < i))){
                        flag = 0;
                        break;
                    }
            } else if(b[i] != i){
                for(int j = min(i, b[i]); j <= max(i, b[i]); ++j)
                    if(b[j] == i){
                        flag = 0;
                        break;
                    }
            }
            if(!flag) break;
        }
        if(flag){
            hsh = sum = 0;
            for(int i = 1; i <= n; ++i){
                int now = b[i];
                if(!now) now = a[i];
                hsh = hsh * (n + 1) + now + 1, sum += now;
            }
            // if(!mp[hsh]){
            //     cout << "b:\n";
            //     for(int i = 1; i <= n; ++i){
            //         int now = b[i];
            //         if(!now) now = a[i];
            //         cout << now << ' ';
            //     }
            //     cout << '\n';
            // }
            if(!mp[hsh]) mp[hsh] = 1, ckmod(ans, qpow(p, sum));
        }
        return;
    }
    for(int i = 0; i <= n; ++i){
        b[x] = i;
        dfs(x + 1);
    }
}
void solve(){
    v.clear();
    hsh = sum = 0;
    cin >> n >> p;
    for(int i = 1; i <= qpow(n + 1, n + 1); ++i) mp[i] = 0;
    for(int i = 1; i <= n; ++i) cin >> a[i], hsh = hsh * (n + 1) + a[i] + 1, sum += a[i];
    mp[hsh] = 1, ans = qpow(p, sum);
    if(n <= 3){
        for(int i = 1; i <= n; ++i)
            for(int j = i; j <= n; ++j)
                for(int k = i; k <= j; ++k) v.push_back({i, j, k});
        for(int i = 1; i <= v.size(); ++i) per[i] = i;
        do{
            for(int i = 1; i <= n; ++i) b[i] = a[i];
            for(int i = 1; i <= v.size(); ++i){
                st u = v[per[i] - 1];
                for(int j = u.l; j <= u.r; ++j) b[j] = u.x;
                hsh = sum = 0;
                for(int j = 1; j <= n; ++j) hsh = hsh * (n + 1) + b[j] + 1, sum += b[j];
                if(!mp[hsh]) mp[hsh] = 1, ckmod(ans, qpow(p, sum));
            }
        }while(next_permutation(per + 1, per + v.size() + 1));
    } else {
        dfs(1);
    }
    cout << ans << '\n';
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> C >> T;
    for(; T; --T) solve();
    return 0;
}
/*
0 1
6 401096365
2 2 2 2 2 4
*/