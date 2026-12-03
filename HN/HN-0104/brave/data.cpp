#include<bits/stdc++.h>
#define int long long
using namespace std;
mt19937 rnd(time(0));
inline int rand(int l, int r) {
    return l + rnd() % (r - l);
}
const int N =5e5 + 5;
int a[N], x[N];
map<int, bool> mp;
signed main() {
    cin.tie(0) -> sync_with_stdio(0);
    int c = 0, t = 1;
    cout << c << ' ' << t << '\n';
    while(t--) {
        int n = rand(1, 1000), q = 1000;
        mp.clear();
        cout << n << ' ' << q << '\n';
        for(int i = 1; i <= n; i++) a[i] = rand(1, 30), cout << a[i] << ' ';
        cout << '\n';
        for(int i = 1; i <= n; i++) {
            x[i] = rand(-1e9, 1e9);
            while(mp[x[i]]) x[i] = rand(-1e9, 1e9);
            mp[x[i]] = 1;
        }
        sort(x + 1, x + 1 + n);
        for(int i = 1; i <= n; i++) cout << x[i] << ' ';
        cout << '\n';
        while(q--) {
            cout << rand(1, 30) << ' ' << rand(-1e9, 1e9) << ' ' << rand(1, 1e9) << '\n';
        }
    }
}