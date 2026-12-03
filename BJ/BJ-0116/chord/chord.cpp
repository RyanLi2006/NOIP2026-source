#include <bits/stdc++.h>
#define int long long
using namespace std;
int ans;
int a, b, c;
int gcd(int x, int y){
    if (!y) return x;
    return gcd(y, x % y);
}
void check(int i){
    int x = (i - (a % i)) % i;
    int tmp = (a + x) * (b + x) / i;
    if (tmp < ans) ans = tmp;
}
void test(){
    cin >> a >> b;
    if (a > b) swap(a, b);
    c = b - a;
    ans = a * b / gcd(a, b);
    for (int i = 1; i * i <= c; i++){
        if (c % i) continue;
        check(i);
        if (i * i != c) check(c / i);
    }
    cout << ans << endl;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int _;
    cin >> _ >> _;
    while (_--){
        test();
    }
    return 0;
}
