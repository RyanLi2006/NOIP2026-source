#include<bits/stdc++.h>
using namespace std;
#define ll __int128
#define moon(x) return(x)

ll gcd(ll x, ll y) {
    return y?gcd(y, x%y):x;
}

ll getx(ll x, ll y) {
    return x==y?0:x;
}



ll rd();
void rout(ll), out(ll);

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c = rd() , t = rd();
    while(t--) {
        ll a=rd(), b = rd(), ans = 1e18;
        ans *= 1e18;
        if(b > a) swap(a, b);
        if(a == b || gcd(a, b) == b) ans = a;
        else {// 此时b != 1
            ll delta = a - b;
            if(delta == 1) ans = a*b;
            else {
                ll add = getx(delta - b%delta, delta);
                ans = (a+add)*(b+add)/delta;
                for(ll i=2; i*i <= delta; ++i) {
                    if(delta%i == 0 && (b%i || b%(delta/i))) {

                        ll add1 = getx(i - b%i, i), add2 = getx((delta/i) - b%(delta/i), (delta/i));
                        ans = min({ans, (a+add1)*(b+add1)/i/gcd((a+add1)/i, (b+add1)/i), (a+add2)*(b+add2)/(delta/i)/gcd((a+add2)/(delta/i), (b+add2)/(delta/i)) });
                    }
                }
            }
        }
        out(ans), putchar_unlocked(10);
    }

    moon(0);
}



ll rd() {
    ll x=0;
    int c = getchar_unlocked();
    while(!isdigit(c)) c = getchar_unlocked();
    while(isdigit(c)) {
        x = (x << 3) + (x << 1) + (c ^ 48);
        c = getchar_unlocked();
    }
    return x;
}

void rout(ll x) {
    if(x > 9) rout(x/10);
    putchar_unlocked(x%10 ^48);
}

void out(ll x) {
    if(x < 0) putchar_unlocked('-'), x=-x;
    rout(x);
}
