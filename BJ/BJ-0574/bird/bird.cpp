#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int n, p, a[10], b[10];
set<int> st;
int Pow(int a, int b){
    int ret = 1;
    while (b--) ret = ret * a % mod;
    return ret;
}
int trs(){
    int ret = 0;
    for (int i = n;i;i--){
        ret = ret * 10 + b[i];
    }
    return ret;
}
void trs(int x){
    for (int i = 1;i <= n;i++){
        b[i] = x % 10;
        x /= 10;
    }
}
int cal(int x){
    int s = 0;
    for (int i = 1;i <= n;i++){
        b[i] = x % 10;
        x /= 10;
        s += b[i];
    }
    return Pow(p, s);
}
void dfs(int x){
    if (st.find(x) != st.end()) return;
    st.insert(x);
    trs(x);
    int a[10];
    for (int i = 1;i <= n;i++) a[i] = b[i];
    for (int t = 1;t <= n;t++){
        for (int l = 1;l <= t;l++){
            for (int r = t;r <= n;r++){
                for (int i = 1;i <= n;i++) b[i] = a[i];
                for (int i = l;i <= r;i++) b[i] = t;
                dfs(trs());
            }
        }
    }
}
void solve(){
    cin >> n >> p;
    for (int i = 1;i <= n;i++) cin >> a[i], b[i] = a[i];
    st.clear();
    dfs(trs());
    int ans = 0;
    for (auto i : st)
        ans = (ans + cal(i)) % mod;
    cout << ans << endl;
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
   int c, t; cin >> c >> t;
   while (t--) solve();
}
