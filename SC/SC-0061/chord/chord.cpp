#include<bits/stdc++.h>
#define fi first
#define se second
#define lowbit(x) ((x) & (-(x)))
using namespace std;
typedef long long ll;
const ll inf = 2e18;
inline ll read(){
    ll x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-')
          f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x << 1) + (x << 3) + (c ^ 48);
        c = getchar();
    }
    return x * f;
}
inline void write(ll x){
    if(x < 0){
        x = -x;
        putchar('-');
    }
    if(x > 9)
      write(x / 10);
    putchar(x % 10 + '0');
}
int c, T;
ll a, b, ans;
inline ll calc(ll a, ll b){
    return a / __gcd(a, b) * b;;
}
inline void solve(){
    ans = inf;
    a = read(), b = read();
    ans = calc(a, b);
    if(a > b)
      swap(a, b);
    ll d = b - a;
    for(ll k = 1; k * k <= d; ++k){
        if(d % k == 0){
            ll nb = ((b + k - 1) / k) * k;
            ll x = nb - b;
            ans = min(ans, calc(a + x, b + x));
            nb = ((b + (d / k) - 1) / (d / k)) * (d / k);
            x = nb - b;
            ans = min(ans, calc(a + x, b + x));
        }
    }
    write(ans);
    putchar('\n');
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c = read(), T = read();
    while(T--)
      solve();
    return 0;
}
/*
g++ chord.cpp -o chord -std=c++14 -O2 -Wall

./chord < chord1.in > chord1.out
./chord < chord2.in > chord2.out
./chord < chord3.in > chord3.out
./chord < chord4.in > chord4.out
./chord < chord5.in > chord5.out
./chord < chord6.in > chord6.out

diff chord1.out chord1.ans
diff chord2.out chord2.ans
diff chord3.out chord3.ans
diff chord4.out chord4.ans
diff chord5.out chord5.ans
diff chord6.out chord6.ans
*/