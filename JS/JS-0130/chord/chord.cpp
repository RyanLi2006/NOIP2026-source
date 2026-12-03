#include<bits/stdc++.h>
#define rep(i,l,r) for(int i = (l); i <= (r); ++i)
#define repp(i,l,r) for(int i = (l); i < (r); ++i) 
#define per(i,l,r) for(int i = (l); i >= (r); --i)
#define ll long long
#define pii pair<ll,ll>
#define umap unordered_map
const int mod1 = 1e9+7, mod2 = 998244353, N = 3e5+10;
const ll mod3 = 114514191981004219;
using namespace std;
void solve(){
    ll a, b; cin >> a >> b;
    if(a > b) swap(a,b);
    ll dif = b - a;
    if(dif == 0){
        cout << a << "\n";
        return;
    }
    vector<int> divs;
    rep(i,1,sqrt(dif)+1){
        if(dif % i == 0){
            divs.push_back(i);
            divs.push_back(dif/i);
        }
    }
    ll ans = a * b;
    sort(divs.begin(), divs.end());
    divs.erase(unique(divs.begin(), divs.end()), divs.end());
    for(int i : divs){
        if(a % i == 0) ans = min(ans, a * b / i);
        else {
            ll c = a / i + 1, d = b / i + 1;
            ans = min(ans, c * d * i);
        }
    }
    cout << ans << "\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T = 1; 
    cin >> T >> T;
    while(T--) solve();
    return 0;
}