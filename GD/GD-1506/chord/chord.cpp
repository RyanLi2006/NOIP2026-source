#include<bits/stdc++.h>
typedef long long ll;


// log 1e9 base 2 < 30
ll solve(ll a, ll b){
    return (a / std::__gcd(a, b) * b);
}


ll c, t;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while(t--){
        ll a, b;
        scanf("%lld %lld", &a, &b);
        if(a > b) std::swap(a, b);
        if(a == b) printf("%lld\n", a);
        else if(abs(a - b) == 1) printf("%lld\n", a * b);
        else{
            ll ans = 0x3f3f3f3f'3f3f3f3f;
            for(ll i = 0;i <= 1e6;i++) ans = std::min(ans, solve(a + i, b + i));
            printf("%lld\n", ans);
        }
    }


    return 0;
}