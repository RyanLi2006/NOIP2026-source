#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 111111;
ll a, b;
ll gcd(ll x, ll y){
    if(x<y) swap(x, y);
    while(x%y!=0){
        ll z = x%y;
        x = y;y = z;
    }
    return y;
}
void mian(){
    scanf("%lld%lld", &a, &b);
    if(a>b) swap(a, b);
    ll delta = b-a;
    ll g, ans = 1ll<<62, x;
    for(ll i=1;i*i<=delta;i++){
        if(delta%i==0){
            g=i;
            x=g-b%g;
            if(x==g) x=0;
            ans = min(ans, (a+x)/gcd(a+x, b+x)*(b+x));
            g=delta/i;
            x=g-b%g;
            if(x==g) x=0;
            ans = min(ans, (a+x)/gcd(a+x, b+x)*(b+x));
        }
    }
    if(delta==0) ans = a;
    printf("%lld\n", ans);
    return ;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int C, T;
    scanf("%d%d", &C, &T);
    while(T--) mian(); 
    return 0;
}

