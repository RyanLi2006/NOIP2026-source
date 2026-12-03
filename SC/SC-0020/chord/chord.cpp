#include <bits/stdc++.h>
using namespace std;
#define int ll
#define ll long long
#define el putchar('\n')
#define usd unsigned
#define AC return
#define AK return 0
#define Mod(x) (((x) % mod + mod) % mod)
#define il inline
#define void inline void
#define YS cout << "YES"
#define NO cout << "NO"
#define Ys cout << "Yes"
#define No cout << "No"
#define ys cout << "yes"
#define no cout << "no"
#define debug(x) cerr << #x << ' ' << x << '\n'
il char gc() { char c; while((c = getchar()) <= ' ') ; return c; }
il int rd() {
    int x, f = 1; char c;
    while(!isdigit(c = getchar())) if(c == '-') f = -f;
    x = c ^ 48;
    while(isdigit(c = getchar())) x = (x << 3) + (x << 1) + (c ^ 48);
    return x * f;
}
void ACehomoxue();
signed main() {
    srand(time(0));
     freopen("chord.in", "r", stdin);
     freopen("chord.out", "w", stdout);
    int t = 1;
    rd(), t = rd();
    while(t--) ACehomoxue();
    AK;
}
const int mod = 998244353, maxn =  + 18;

int a, b, ans = 1e18;
il int sol(int d) {
    int t = (a + d - 1) / d * d, x;
    x = t - a;
    return (a + x) / d * (b + x);
}

void ACehomoxue() {
    a = rd(), b = rd(), ans = a / __gcd(a, b) * b;
    if(a > b) swap(a, b);
    for(int d = 1; d * d <= b - a; d++) {
        if((b - a) % d == 0) {
            ans = min(ans, sol(d));
            ans = min(ans, sol((b - a) / d));        
        }
    }
    cout << ans;
    el;
}