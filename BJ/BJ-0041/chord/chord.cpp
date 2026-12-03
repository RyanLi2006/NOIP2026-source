#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int T;
ll a, b, c;
ll gcd(ll a, ll b){return b ? gcd(b, a % b) : a;}
ll lcm(ll a, ll b){return a / gcd(a, b) * b;}
void check(ll &ans, ll x){
    ll na = (a + x - 1) / x * x;
    ans = min(ans, na / x * (na + c));
    // cout << "gcd=" << x << " " << na / x * (na + c) << "\n";
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> T >> T;
    while(T--){
        cin >> a >> b;
        if(a > b)swap(a, b);
        c = b - a;
        if(!c){
            cout << a << "\n";
        }else{
            ll ans = lcm(a, a + c);
            for(ll i = 1;i * i <= c;i++){
                if(c % i == 0){
                    check(ans, i);
                    check(ans, c / i);
                }
            }
            cout << ans << "\n";
        }
    }
    return 0;
}