#include <bits/stdc++.h>
using namespace std;

const int MOD = 1E9 + 7;
const int MAXN = 5E3 + 5;

long long pow(long long a, long long b){

    long long res = 1;
    while(b){

        if(b & 1) res = res * a % MOD;
        b >>= 1;
        a = a * a % MOD;

    }

    return res;

}

long long n, p;
long long a[MAXN];
long long pre[MAXN];


int main(){

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin >> t >> t;
    while(t--){

        cin >> n >> p;
        for(int i = 1; i <= n; i++ ) cin >> a[i];
        for(int i = 1; i <= n; i++ ) pre[i] = pre[i - 1] + a[i];


        long long ans = pow(p, pre[n]);
        for(int i = 1; i <= n; i++ ){
            for(int j = i; j <= n; j++ ){
                for(int k = i; k <= j; k++ ){
                    if(a[i] == k || a[j] == k) continue;
                    if(t == 0) cout << i << ' ' << j << ' ' << k << '\n';
                    ans = (ans + pow(p, pre[i - 1] + pre[n] - pre[j] + 1LL * (j - i + 1) * k)) % MOD;
                }
            }
        }

        cout << ans << '\n';

    }

    return 0;
}

