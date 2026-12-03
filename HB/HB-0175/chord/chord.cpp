#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c;
ll findval(ll a,ll x){
    if(c >= 16 && c <= 18){
        return a % x == 0 ? a : (a / x + 1) * x;
    }
    for(ll i = a;i <= x;i++){
        if(x % i == 0) return i;
    }
    return a % x == 0 ? a : (a / x + 1) * x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;
    cin >> c >> t;
    while(t--){
        ll a,b,ans = LLONG_MAX;
        cin >> a >> b;
        if(a > b) swap(a,b);
        if(b - a == 0){
            cout << a << '\n';
            continue;
        }
        if(a == 1){
            cout << b << '\n';
            continue;
        }
        ll gcdd = __gcd(a,b);
        ll delt = b - a;
        ll val = findval(a,delt);
        // cerr << val << ' ';
        ll ans1 = a / gcdd * b;
        ll add = val - a;
        // cerr << add << '\n';
        a = val,b += add;
        ll ans2 = a / __gcd(a,b) * b;
        cout << min(ans1,ans2) << '\n';
    }
}