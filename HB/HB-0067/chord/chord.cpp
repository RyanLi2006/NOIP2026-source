#include<bits/stdc++.h>
#define loop(i, a, b) for(int i = (int) a; i <= int(b); i++)
#define rloop(i, a, b) for(int i = (int) a; i >= (int) b; i--)
#define lowbit(x) ((x) & (-x))
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;

ll a, b;

ll work(int x) {
    ll y = (b / x) * x;
    if(y < b) y += x;
    ll z = a + (y - b);
    ll res2 = (z * y) / (__gcd(z, y));
    return res2;
}

void solve() {
    cin >> a >> b;
    if(a > b) swap(a, b);
    if(b % a == 0) {
        cout << b << "\n";
        return ;
    }
    ll res1 = (a * b) / (__gcd(a, b));
    ll rx = (b - a);
    loop(i, 1, sqrt(rx) + 1) {
        if(rx % i != 0) continue;
        ll res2 = min(work(rx / i), work(i));
        res1 = min(res1, res2);
    }
    
    cout << res1 << "\n";
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t; 
    while(t--) solve();
    return 0;
}
//g++ A.cpp -o A -O2 -static -std=c++14
//big#Surprise@26
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/