#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 5005
const int MOD(1e9+7);

int cid, t, n, p; int a[MAXN]; set<vector<int>> st;

void dfs(vector<int> a){
    if (st.count(a)) return; st.insert(a);
    for (int l(1); l<=n; ++l) for (int r(l); r<=n; ++r) for (int x(l); x<=r; ++x){
        vector<int> b(a); for (int j(l-1); j<r; ++j) b[j] = x; dfs(b);
    }
}
int qpow(int x, int k=MOD-2){int res(1); for (; k; k>>=1, (x*=x)%=MOD) if (k & 1) (res*=x)%=MOD; return res;}

signed main(){
    freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    for (cin >> cid >> t; t; --t){
        cin >> n >> p; st.clear(); vector<int> res; for (int i(1); i<=n; ++i) cin >> a[i], res.push_back(a[i]); dfs(res); int ans(0);
        for (auto a: st){
            int S(accumulate(a.begin(), a.end(), 0)); (ans += qpow(p, S)) %= MOD;
        }
        cout << ans << '\n';
    }

    return 0;
}