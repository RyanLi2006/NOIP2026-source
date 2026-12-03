#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod = 1e9 + 7;
int c, t, n, p, ans, a[5005];
set<vector<int> > st;
int qpow(int a, int b){
    int mul = 1;
    while(b){
        if(b & 1) mul = mul * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return mul;
}
void dfs(vector<int> v){
    if(st.count(v)) return;
    st.insert(v);
    int sum = 0;
    for(int i = 1; i <= n; i++) sum += v[i];
    ans = (ans + qpow(p, sum)) % mod;
    for(int l = 1; l <= n; l++){
        for(int r = l; r <= n; r++){
            for(int i = l; i <= r; i++){
                vector<int> nxt = v;
                for(int j = l; j <= r; j++) nxt[j] = i;
                dfs(nxt);
            }
        }
    }
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        ans = 0;
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        vector<int> s;
        s.push_back(0);
        for(int i = 1; i <= n; i++) s.push_back(a[i]);
        ans = 0;
        dfs(s);
        cout << ans << "\n";
    }
    return 0;
}