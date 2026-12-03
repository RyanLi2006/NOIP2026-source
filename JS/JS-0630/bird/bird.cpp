#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define endl '\n'
const ll mod = 1e9 + 7;
ll n, p, a[100005], qpow[100005] = {1}, ans;
set<ull> st;
void dfs(vector<ll> x){
    ll s = 0;
    ull hash = 0;
    for (auto i: x){
        s += i;
        hash *= 199;
        hash += i;
    }
    if (st.find(hash) != st.end()){
        return;
    }
    st.insert(hash);
    ans += qpow[s];
    ans %= mod;
    for (ll i = 1; i <= n; i++){
        for (ll j = i; j <= n; j++){
            for (ll k = i; k <= j; k++){
                vector<ll> x1 = x;
                for (ll i1 = i; i1 <= j; i1++){
                    x1[i1 - 1] = k;
                }
                dfs(x1);
            }
        }
    }
}
void run(){
    st.clear();
    ans = 0;
    cin >> n >> p;
    for (ll i = 1; i <= n; i++){
        cin >> a[i];
    }
    for (ll i = 1; i <= n * n; i++){
        qpow[i] = qpow[i - 1] * p % mod;
    }
    vector<ll> k;
    for (ll i = 1; i <= n; i++){
        k.push_back(a[i]);
    }
    dfs(k);
    cout << ans << endl;
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    ll c, t;
    cin >> c >> t;
    for (ll i = 1; i <= t; i++) run();
    return 0;
}
