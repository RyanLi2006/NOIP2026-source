/*
lcm(a + x, b + x) = (a * b + (a + b) * x + x * x) / gcd(a + x, b + x)
abs(a - b)
*/
#include<bits/stdc++.h>
using namespace std;
long long a, b;
long long get(long long dis) {
    for(int i = sqrt(dis); i >= 1; i--) {
        if(dis % i == 0) if(a <= dis / i) return i;
    }
    return 1ll;
}
void work() {
    cin >> a >> b;
    if(a > b) swap(a, b);
    if(a == b) { cout << a << "\n"; return ; }
    if(b % a == 0) { cout << b << "\n"; return ; }
    long long dis = b - a;
    if(dis == 1) { cout << a * b << "\n"; return ; }
    if(a <= dis) {
        long long lim = dis / get(dis);
        long long new_b = lim - a + b;
        cout << new_b * lim / __gcd(new_b, lim) << "\n";
    } else {
        if(b % dis == 0) { cout << a * b / __gcd(a, b) << "\n"; return ; }
        long long lim = b / dis * dis + dis;
        long long new_a = lim - b + a;
        cout << new_a * lim / __gcd(new_a, lim) << "\n";
    }
    return ;
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    int c, t; cin >> c >> t;
    while(t--) work();
    return 0;
}