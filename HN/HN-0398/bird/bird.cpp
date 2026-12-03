#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int TTT;

const int N = 5e3 + 5, MOD = 1e9 + 7;

int n, p;
int f[N], a[N], dp[N];
int b[N][N];

int qpow(int a, ll b){
    int res = 1;
    while(b){
        if(b & 1) res = 1ll * res * a % MOD;
        a = 1ll * a * a % MOD;
        b >>= 1;
    }
    return res;
}

void Solve(){
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    dp[0] = 1;
    for(int i = 1; i <= n; i++){
        int AAA = qpow(p, i), sum = 1;
        for(int j = 1; j <= n; j++){
            sum = 1ll * sum * AAA % MOD;
            b[i][j] = (b[i][j - 1] + sum) % MOD;
        }
    }
    for(int i = 1; i <= n; i++){
        for(int j = 0; j < i; j++){
            (dp[i] += 1ll * dp[j] * (b[i - j][i] - b[i - j][j]) % MOD) %= MOD;
        }
        (dp[i] += MOD) %= MOD;
    }
    cout << dp[n] << '\n';
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int T;
    cin >> TTT >> T;
    while(T--) Solve();
    return 0;
}
