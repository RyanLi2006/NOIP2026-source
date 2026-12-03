#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll p = 1e9 + 7;
ll n, q;
ll a[10];
ll ans;
set <ull> st;
ull gid(ll *ar) {
    ull ans = 0;
    for(int i = 1; i <= n; i++)
        ans = ans * 499 + ar[i];
    return ans;
}
ll qpow(ll a, ll b) {
    ll res = 1;
    while(b) {
        if(b & 1)
            res = res * a % p;
        a = a * a  % p;
        b >>= 1;
    }
    return res;
}
void dfs(ll ar[], ll sr[]) {
    ll id = gid(sr);
    if(st.count(id) == 0) {
        st.insert(id);
        ll sum = 0;
        for(int i = 1; i <= n; i++)
            sum += sr[i];
        ans += qpow(q, sum);
    }
    for(int x = 1; x <= n; x++)
        for(int l = 1; l <= x; l++)
            for(int r = x; r <= n; r++) {
                for(int k = 1; k <= n; k++)
                    sr[k] = ar[k];
                for(int k = l; k <= r; k++)
                    sr[k] = x;
                id = gid(sr);
                if(st.count(id) == 0) {
                    st.insert(id);
                    ll sum = 0;
                    for(int i = 1; i <= n; i++)
                        sum += sr[i];
                    ans += qpow(q, sum);
                    dfs(sr, sr);
                }
            }
    return ;
}
void work() {
    st.clear();
    ans = 0;
    cin >> n >> q;
    for(int i = 1; i <= n; i++)
        cin >> a[i];
    dfs(a, a);
    cout << ans << "\n";
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);     cout.tie(0);
    ll c, t;
    cin >> c >> t;
    while(t--)
        work();
    return 0;
}// why? why? why? GG