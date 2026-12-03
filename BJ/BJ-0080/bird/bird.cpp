#include <bits/stdc++.h>
typedef unsigned int uint;
typedef long long longlong;
typedef unsigned long long ulonglong;
#define int longlong
#define uint ulonglong
using namespace std;

const int p = 1e9 + 7, N = 5e3 + 5;
int n, k, ans;
int a[N], b[N], c[N], pw[N * N];

inline bool chk(){
    fill(c + 1, c + n + 1, 0);
    for (int i = 1; i <= n; i++){
        bool f = 0;
        if (b[i] == 0){
            f = 1;
        }
        if (!f){
            int l = min(i, b[i]), r = max(i, b[i]);
            for (int j = l; j <= r; j++){
                if (b[j] == 0){
                    f = 1; break;
                }
            }
            if (!f){
                if (b[i] > i){
                    for (int j = l; j <= r; j++){
                        if (b[j] <= i){
                            f = 1; break;
                        }
                    }
                }
                else if (b[i] < i){
                    for (int j = l; j <= r; j++){
                        if (b[j] >= i){
                            f = 1; break;
                        }
                    }
                }
            }
        }
        if (f){
            if (a[i] != b[i]){
                return 0;
            }
            c[i] = 1;
        }
    }
    for (int t = 1; t <= n; t++){
        for (int i = 1; i <= n; i++){
            if (c[i]){
                continue;
            }
            int l = min(i, b[i]), r = max(i, b[i]);
            bool f = 0;
            for (int j = l; j <= r; j++){
                if (c[j]){
                    f = 1;
                }
            }
            if (f){
                if (a[i] != b[i]){
                    return 0;
                }
                c[i] = 1;
            }
        }
    }
    return 1;
}

inline void dfs(int x){
    if (x > n){
        bool t = chk();
        if (!t){
            return;
        }
        int sum = 0;
        for (int i = 1; i <= n; i++){
            sum += b[i];
        }
        ans = (ans + pw[sum]) % p;
        return;
    }
    for (int i = 0; i <= n; i++){
        b[x] = i;
        dfs(x + 1);
    }
}

inline void solve(){
    cin >> n >> k;
    pw[0] = 1;
    for (int i = 1; i <= n * n; i++){
        pw[i] = pw[i - 1] * k % p;
    }
    for (int i = 1; i <= n; i++){
        cin >> a[i];
    }
    ans = 0;
    dfs(1);
    cout << ans << "\n";
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t; cin >> c >> t;
    while (t--){
        solve();
    }
    return 0;
}