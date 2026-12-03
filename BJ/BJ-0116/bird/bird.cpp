#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
const int NR = 5005;
void upd(int &x, int y){
    x = (x + y) % MOD;
}
int n, p, a[NR], pw[NR], b[NR], ans;
bool use[NR];
bool check(){
    for (int i = 1; i <= n; i++){
        use[i] = 0;
        if (a[i] == b[i]) use[i] = 1;
    }
    for (int i = 1; i < n; i++){
        if (use[i]) continue;
        for (int j = i + 1; j <= n; j++){
            if (use[j]) continue;
            if (b[i] >= j && b[j] <= i){
                return 0;
            }
        }
    }
    for (int l = 1; l <= n; l++){
        for (int i = 1; i <= n; i++){
            if (use[i] && b[i]){
                for (int j = 1; j <= n; j++){
                    if (i == j || use[j]) continue;
                    if (min(b[j], j) <= i && i <= max(b[j], j)){
                        use[i] = 0;
                    }
                }
            }
        }
    }
    for (int i = 1; i < n; i++){
        if (use[i]) continue;
        for (int j = i + 1; j <= n; j++){
            if (use[j]) continue;
            if (b[i] >= j && b[j] <= i){
                return 0;
            }
        }
    }
    for (int i = 1; i <= n; i++){
        if (!b[i]){
            for (int j = 1; j <= n; j++){
                if (i == j) continue;
                if (min(b[j], j) <= i && i <= max(b[j], j)){
                    return 0;
                }
            }
        }
    }
    return 1;
}
void dfs(int step){
    if (step > n){
        if (check()){
            int tmp = 1;
            for (int i = 1; i <= n; i++) tmp = 1ll * tmp * pw[b[i]] % MOD;
            upd(ans, tmp);
            /*for (int i = 1; i <= n; i++)
                cout << b[i] << ' ';
            cout << endl;*/
        }
        return;
    }
    for (int i = 1; i <= n; i++){
        b[step] = i;
        dfs(step + 1);
    }
    if (!a[step]){
        b[step] = 0;
        dfs(step + 1);
    }
}
void test(){
    ans = 0;
    cin >> n >> p;
    pw[0] = 1;
    for (int i = 1; i <= n; i++){
        pw[i] = 1ll * pw[i - 1] * p % MOD;
    }
    for (int i = 1; i <= n; i++){
        cin >> a[i];
    }
    dfs(1);
    cout << ans << endl;
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int _;
    cin >> _ >> _;
    while (_--){
        test();
    }
    return 0;
}
/*
force:
n<=6 8pts
*/
