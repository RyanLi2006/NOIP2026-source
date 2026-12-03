#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll element(ll n,ll m){
    ll res=n;
    for (ll i=2;i*i<=n;i++){
        if(n%i == 0 && i >= m) return i;
        if(n%i == 0 && n/i >= m) res = n/i;
    }
    return res;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);

    ll c,t;
    cin >> c >> t;
    while (t--){
        ll a,b,d;
        cin >> a >> b;
        if (a > b) swap(a,b);
        d = b-a;
        if (d == 0){
            cout << a << '\n';
            continue;
        }
        if (d == 1){
            cout << a*b << '\n';
            continue;
        }
        if (d < a){
            a += (d-(a%d))%d;
            b += (d-(b%d))%d;
            cout << (a/d)*b << '\n';
            continue;
        }
        if (d%a == 0){
            cout << b << '\n';
            continue;
        }
        if (d > a){
            cout << b + element(d,a) - a << '\n';
            continue;
        }
    }
    return 0;
}
