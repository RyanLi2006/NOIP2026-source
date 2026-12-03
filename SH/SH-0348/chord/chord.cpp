//chord
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll calc(ll a, ll b, ll c){
    ll x = (c - b % c) % c;
    a += x;
    b += x;
    return a / __gcd((int)a, (int)b) * b;
}

ll solve(ll a, ll b){
    if(a > b) swap(a, b);
    ll ans = a * b;
    if(a == b) return a;
    ll c = b - a;
    for(ll i = 1; i * i <= c; ++ i){
        if(c % i == 0){
            ans = min(ans, calc(a, b, i));
            ans = min(ans, calc(a, b, c/i));
        }
    }
    return ans;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    for(int i = 1; i <= t; ++ i){
        ll a, b;
        scanf("%lld%lld", &a, &b);
        printf("%lld\n", solve(a, b));
    }
    return 0;
}