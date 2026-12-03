#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
const int MOD = 1e9+7;
typedef long long ll;
typedef pair<int, int> pii;
int c, t, n, p, a[N], b[N];
ll ans;

namespace BL {
void cal(){
    ll sum = 0;
    for(int i = 1; i <= n; i++){
        sum += b[i];
    }
    ll cnt = 1;
    for(int i = 1; i <= sum; i++){
        (cnt *= p) %= MOD;
    }
    //cout << "SCORE: ";
    //for(int i = 1; i <= n; i++){
    //    cout << b[i] << " ";
    //}
    //cout << "as " << cnt << endl;
    (ans += cnt) %= MOD;
}
bool check(int l, int r){
    if (l == r){
        if (a[l] == b[l] || b[l] == l) return true;
    }
    if (b[l] >= l && b[l] <= r) return false;
    return true;
}
void start(){
    for(int i = 1; i <= n; i++){
        if (b[i] == 0 && a[i] != 0){
            return;
        }
    }
    int la = 1;
    for(int i = 1; i <= n; i++){
        if (b[i] == 0){
            if (la > i - 1) continue;
            if (!check(la, i - 1)){
                return;
            }
            la = i + 1;
        }
    }

}
void dfs(int t){
    if (t == n + 1){
        start();
        return;
    }
    for(int i = 0; i <= n; i++){
        b[t] = i;
        dfs(t+1);
    }
}
void main()
{
    cin >> n >> p;
    ans = 0;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }
    dfs(1);
    cout << ans << endl;
}
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        BL::main();
    }
}
