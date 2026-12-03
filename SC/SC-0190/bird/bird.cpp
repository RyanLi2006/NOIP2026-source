#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 80;
const int mod = 1e9 + 7;
int c,n,p;
int ksm(int a,int b,int p){
    int res = 1;
    while(b){
        if(b & 1) res = 1ll * res * a % p;
        b >>= 1;a = 1ll * a * a % p;
    }
    return res;
}
int a[N];
int f[N][N][N * N];
void solve(){
    cin >> n >> p;
    for(int i = 1;i <= n;i ++){
        cin >> a[i];
    }
    for(int i = 1;i <= n;i ++){
        f[i][i][a[i]] = 1;
        f[i][i][i] = 1;
    }
    for(int l = 2;l <= n;l ++){
        for(int i = 1;i + l - 1 <= n;i ++){
            int j = i + l - 1;
            for(int s = 0;s <= n * n;s ++) for(int t = 0;s + t <= n * n;t ++){
                for(int k = i;k < j;k ++){
                    (f[i][j][s + t] += f[i][k][s] * f[k + 1][j][t] % mod) %= mod;
                }
            }
            for(int k = 1;k <= j - i + 1;k ++){
                for(int s = k * i;s <= n * n;s ++){
                    (f[i][j][s] += f[i + 1][j][s - k * i]) %= mod;
                }
            }
            // for(int k = 1;k * j <= j - i + 1;k ++){
            //     for(int s = k * j;s <= n * n;s ++){
            //         (f[i][j][s] += f[i][j - 1][s - k * j]) %= mod;
            //     }
            // }
        }
    }
    int ans = 0;
    for(int i = 0;i <= n * n;i ++){
//        cout << f[1][n][i] << '\n';
        (ans += f[1][n][i] * ksm(p,i,mod) % mod) %= mod;
    }
    cout << ans << '\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T = 1;cin >> c >> T;
    while(T --) solve();
    return 0;
}