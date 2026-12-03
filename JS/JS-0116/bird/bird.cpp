#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 50;
const int Mod = 1e9 + 7;
int c, t;
int n, p;
int a[N], b[N], ans, sum;

int qpow(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) (res *= a) %= Mod;
        (a *= a) %= Mod;
        b >>= 1;
    }
    return res;
}

void dfs(int x){
    if(x == n){
        ans = 0;
        for(int i = 1; i <= n; i++){
            (ans += a[i]) %= Mod;
            if(i == a[a[i]] && i != a[i]) return ;
        }
        (sum += qpow(p, ans)) %= Mod;
        return ;
    }
    if(a[x + 1] == 0) dfs(x + 1);
    for(int i = 1; i <= n; i++){
        a[x + 1] = i;
        dfs(x + 1);
    }
}

signed main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            b[i] = a[i];
        }
        dfs(0);
        cout << sum << "\n";
        sum = 0;
    }

    return 0;
}