#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, T, a, b, k, ans;
vector<ll> v;

ll gcd(ll x, ll y){
    if(x == 0) return y;
    gcd(y%x, x);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a > b) swap(a, b);
        k = b - a, ans = a*b/gcd(a,b);
        v.clear();
        for(ll i = 1ll; i*i <= k; i++){
            if(k % i == 0){
                v.push_back(i);
                if(i * i != k){
                    v.push_back(k / i);
                }
            }
        }
        for(auto i : v){
            ll x = (a+i-1ll) / i * i;
            ll y = (b+i-1ll) / i * i;
            ans = min(ans, x*y/gcd(x, y));
        }
        cout << ans << "\n";
    }
    return 0;
}
