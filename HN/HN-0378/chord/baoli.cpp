#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, T;
ll a, b;

ll gcd(ll x, ll y){
    if(!y) return x;
    return gcd(y, x%y);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("baoli.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a > b) swap(a, b);
        ll ans = 1e18;
        for(int i = 0; i <= b; i++){
            ll x = a+i, y = b+i;
            ans = min(ans, x*y/gcd(x,y));
        }
        cout << ans << "\n";
    }

    return 0;
}