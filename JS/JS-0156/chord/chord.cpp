#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll ans, ai, bi;
ll gcd(ll a, ll b){
    while(1){
        if((a==0)||(b==0)){break;}
        ll num=a%b;
        a=b; b=num;
    }
    return a|b;
}
ll f(ll a, ll g){
    if(a%g){return (a/g+1)*g;}
    else{
        return a;
    }
}
void sol(ll a, ll b){
    ll num=(a>b)?a-b:b-a;
    for(ll i=1; i*i<=num; i++){
        if(num%i==0){
            ans=min(f(a, i)*f(b, i)/i, ans);
            ll x=num/i;
            ans=min(f(a, x)*f(b, x)/x, ans);
        }
    }
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t; scanf("%d%d", &c, &t);
    while(t--){
        scanf("%lld%lld", &ai, &bi);
        ans=ai*bi/gcd(ai, bi);
        sol(ai, bi);
        printf("%lld\n", ans);
    }
    return 0;
}