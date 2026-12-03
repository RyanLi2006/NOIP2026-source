#include <bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
/*

check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!

*/
int task, t, n, p, a[5005], num[5005], dp[5005][5005];
void dfs(int pos){
    if (pos == n + 1){
        for (int i = 1; i <= n; i++){

        }
        return;
    }
    for (int i = 1; i <= n; i++){
        num[pos] = i;
        dfs(pos + 1);
    }
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> task >> t;
    while (t--){
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (task == 1 || task == 2){
            dfs(1);
            cout << "\n";
            continue;
        }
        for (int i = 1; i <= n; i++) dp[i][i] = 1;
        for (int len = 2; len <= n; len++){
            for (int l = 1; l + len - 1 <= n; l++){
                int r = l + len - 1;
                for (int i = l; i < r; i++){
                }
            }
        }
        cout << "\n";
    }
    return 0;
}
