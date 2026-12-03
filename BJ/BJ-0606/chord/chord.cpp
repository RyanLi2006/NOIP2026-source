#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
map<ll,int> mp;
vector<pair<ll,int> > v;
int t[100005];
vector<ll> dv;

ll pw(ll a,ll b) {
    ll res = 1ll;
    while(b > 0) {
        if(b & 1) {
            res *= a;
        }
        a *= a;
        b >>= 1;
    }
    return res;
}
void dfs(int dep) {
    if(dep == v.size()) {
        ll ret = 1ll;
        for(int i = 0;i < v.size();i ++) {
            ret *= pw((v[i].first),(long long)(t[i]));
        }
        dv.push_back(ret);
        return;
    }
    for(int i = 0;i <= v[dep].second;i ++) {
        t[dep] = i;
        dfs(dep+1);
    }
}
ll gcd(ll a,ll b) {
    if(a < b) swap(a,b);
    if(b == 0) return a;
    return gcd(b,a%b);
}
bool isp(ll x) {
    if(x == 1) return 0;
    for(ll i = 2;i * 1ll *i <= x;i ++) {
        if(x % i == 0)
            return 0;
    }
    return 1;
}
ll g(ll a,ll b) {
    return (a / gcd(a,b)) * b;
}
void solve() {
    cin >> a >> b;
    if(a < b) swap(a,b);
    ll p = a - b;
    if(p == 0) {
        cout << a << endl;
        return;
    }

    ll ans = (long long)(1e18);
    ll idx = 2;
    if(p <= 50000) {
        for(ll i = 1;i <= p;i ++) {
            if(p % i) continue;
            ans = min(ans,g(((a + i - 1) / i) * i,((b+i-1)/ i) * i));

        }
        cout << ans << endl;
        return;
    }
    if(isp(p)) {
        cout << min(g(((a+p-1)/p) * p ,((b+p-1)/p) * p),g(a,b)) << endl;
        return;
    }

    ll tmp = p;
 //   cout << tmp << endl;
    while(idx * idx <= tmp) {
        if(tmp % idx == 0) {
            mp[idx] ++;
            tmp /= idx;
        } else {
            idx ++;
        }
    }
    mp[tmp] ++;
    for(map<ll,int> :: iterator it = mp.begin();it != mp.end();++it) {
        v.push_back({it->first,it->second});
    }
    dfs(0);
    for(int i = 0;i < dv.size();i ++) {
        ll j = dv[i];
     //   cout << j << " ";
        ans = min(ans,g(((a + j - 1) / j) * j,((b+j-1)/ j) * j));
    }
    cout << ans << endl;
    mp.clear();
    v.clear();
    dv.clear();
    return;
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t --) {
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
