#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int gcd(int a, int b){
    return b == 0 ? a : gcd(b, a % b);
}
int type, T, a, b, c, ans = 0x3f3f3f3f3f3f3f3f;
void solve(){
    cin >> a >> b, ans = 0x3f3f3f3f3f3f3f3f;
    if(a > b) swap(a, b);
    c = b - a;
    if(c == 0) return cout << a << endl, void();
    for(int i = 1; i * i <= c; i++){
        if(c % i != 0) continue;
        int k = (a + i - 1) / i, del = k * i - a;
        int x = a + del, y = b + del, gcd1 = gcd(x,  y);
        ans = min(ans, (x / gcd1) * y);

        k = (a + (c / i) - 1) / (c / i), del = k * (c / i) - a;
        x = a + del, y = b + del, gcd1 = gcd(x, y);
        ans = min(ans, (x / gcd1) * y);
    }
    cout << ans << endl;
}
signed main(){
    // freopen("ex_chord/chord6.in", "r", stdin);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> type >> T;
    while(T--) solve();
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/