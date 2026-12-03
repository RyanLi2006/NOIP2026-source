#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a, ll b){
    ll c = a % b;
    while(c){
        a = b, b = c, c = a % b;
    }
    return b;
}
ll calc(ll a, ll b){
    return a * b / gcd(a, b);
}
ll up(ll x, ll y){
    return (x + y - 1) / y * y;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--){
        ll a, b;
        scanf("%lld%lld", &a, &b);
        if(a == b){
            printf("%lld\n", a);
            continue;
        }
        if(a < b) swap(a, b);
        ll ans = calc(a, b);
        if(a - b <= 1e6){
            for(ll x = 1; x <= up(b, a - b) - b; x++){
                ans = min(ans, calc(a + x, b + x));
            }
            printf("%lld\n", ans);
        }else{
            ll x = up(b, a - b) - b;
            ans = min(ans, calc(a + x, b + x));
            printf("%lld\n", ans);
        }
    }    
    fclose(stdin);
    fclose(stdout);
    return 0;
}