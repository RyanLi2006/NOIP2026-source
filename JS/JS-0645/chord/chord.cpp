#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, T, a, b;
ll g(ll x, ll y){
    if(y % x == 0) return x;
    else return g(y % x, x);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld%lld", &c, &T);
    while(T--){
        scanf("%lld%lld", &a, &b);
        if(a > b) swap(a, b);
        ll tmp = b - a, ans = 1e18;
        if(b % a == 0) ans = b;
        else if(c >= 16 && c <= 18){
            ans = a * b / g(a, b);
            ll ta = (a / tmp + (a % tmp ? 1 : 0)) * tmp;
            ll tb = (b / tmp + (b % tmp ? 1 : 0)) * tmp;
            ans = min(ans, ta * tb / g(ta, tb));
        }else if(tmp <= 10000){
            for(int i = 1; i <= tmp; i++){
                if(tmp % i == 0){
                    ll ta = (a / i + (a % i ? 1 : 0)) * i;
                    ll tb = (b / i + (b % i ? 1 : 0)) * i;
                    ans = min(ans, ta * tb / g(ta, tb));
                }
            }
        }else{
            ans = a * b / g(a, b);
            ll ta = (a / tmp + (a % tmp ? 1 : 0)) * tmp;
            ll tb = (b / tmp + (b % tmp ? 1 : 0)) * tmp;
            ans = min(ans, ta * tb / g(ta, tb));
        }
        printf("%lld\n", ans);
    }
    return 0;
}
