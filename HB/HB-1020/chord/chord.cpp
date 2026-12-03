#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
using ll = long long;
constexpr int N = 1e6+10;

ll gcd(ll a, ll b){
    while(b){
        ll tmp = b;
        b = a%b;
        a = tmp;
    }
    return a;
}

ll fac[N], tot;
void div(ll x){
    tot = 0;
    for(ll i = 2; i <= x/i; ++i)
        while(x%i == 0){
            fac[++tot] = i;
            x /= i;
        }
    if(x > 1) fac[++tot] = x;
}

void solve(){
    ll a, b;
    scanf("%lld%lld", &a, &b);
    if(a < b) swap(a, b);
    ll tmp = a-b;
    if(tmp == 1){
        printf("%lld\n", a*b);
        return;
    }
    if(tmp == 0){
        printf("%lld\n", a);
        return;
    }
    div(tmp);
    if(tot == 1){
        ll res = a*b;
        if(a%tmp == 0 || b%tmp == 0) res /= tmp;
        ll k = a/tmp+1;
        ll na = k*tmp;
        ll x = na-a;
        res = min(res, na*(b+x)/tmp);
        k = b/tmp+1;
        na = k*tmp;
        x = na-b;
        res = min(res, na*(a+x)/tmp);
        printf("%lld\n", res);
        return;
    }
    ll res = a*b/gcd(a, b);
    for(ll i = 1; i < (1<<tot); ++i){
        ll tp = 1;
        for(int j = 0; j < tot; ++j)
            if((i>>j)&1) tp *= fac[j+1];
        ll k = a/tp+1;
        if(a%tp == 0) k -= 1;
        ll na = k*tp;
        ll x = na-a;
        res = min(res, na*(b+x)/tp);
        k = b/tp+1;
        if(b%tp == 0) k -= 1;
        na = k*tp;
        x = na-b;
        res = min(res, na*(a+x)/tp);
    }
    printf("%lld\n", res);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, _;
    scanf("%d%d", &c, &_);
    while(_--) solve();
    return 0;
}
