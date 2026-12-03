#include <bits/stdc++.h>
#define ll long long
using namespace std;
inline ll Read() {
    ll x = 0; int sig = 1; char c = getchar();
    while(!isdigit(c)) { if(c == '-') sig = -1; c = getchar(); }
    while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ '0'), c = getchar();
    return x * sig;
}
void Write(ll x) {
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) Write(x / 10);
    putchar((x % 10) ^ 48);
}
inline ll Calc(ll x, ll y, ll z) { return ((x + z - 1) / z * z) * ((y + z - 1) / z * z) / z; }
void Solve() {
    ll a = Read(), b = Read(), c = abs(a - b), i, ans = a * b / __gcd(a, b);
    for(i = 1; i * i <= c; i++) if(c % i == 0) ans = min(ans, Calc(a, b, i)), ans = min(ans, Calc(a, b, c / i));
    Write(ans), putchar('\n');
}
int main() {
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    int c = Read(), T = Read();
    while(T--) Solve();
}