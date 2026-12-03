#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> II;
typedef pair<ll, int> LI;
int c, t;
ll a, b;
ll gcd(ll a, ll b){
    if(b == 0ll) return a;
    return gcd(b, a % b);
}
ll lch(ll a, ll b){
    return (a / gcd(a, b)) * b;
}
ll once(){
    scanf("%lld %lld", &a, &b);
    if(a == b) return a;//x = 0
    if(a > b) swap(a, b);
    if((16 <= c) && (c <= 18)){
        ll x = (b - a) - (a % (b - a));
        return min(lch(a, b), (x * (a + b + x) + a * b) / (b - a));
    }
    if((b - a) == 1) return (a * b);//x = 0
    ll ans = lch(a, b);
    for(int x = 0; true; x++){
        ans = min(ans, (x * (a + b + x) + a * b) / gcd(b - a, a + x));
        if((a + x) % (b - a) == 0) break;
    }
    return ans;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--){
        printf("%lld\n", once());
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
/*
(a + x) * (b + x) / gcd(a + x, b + x)
=(x^2 + x(a + b) + ab) / gcd(b - a, a + x)


ll solve(ll y){
    ll x = y - (a % y);
    return (x * (a + b + x) + a * b) / y
}


{
    for(int i = 1; i * i <= b - a; i++){
        if((b - a) % i == 0){
            ans = min(ans, solve(i));
            ans = min(ans, solve((b - a) / i));
        }
    }
}
*/
