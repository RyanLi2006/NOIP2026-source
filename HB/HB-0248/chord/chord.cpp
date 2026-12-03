#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int> ww;
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int C, T; cin >> C >> T; while(T--) {
        int a, b; cin >> a >> b;
        if(a == b) { cout << a << endl; continue; }
        int c = abs(a - b); ww.clear();
        for(int i = 1;i * i <= c;i++)
            if(c % i == 0)
                ww.push_back(i), ww.push_back(c / i);
        int ans = 1e18;
        for(auto d : ww) {
            //gcd(a-b, a+x) = d
            //d | a + x
            int r = a % d; int need = (d - r) % d;
            ans = min(ans, (a + need) * (b + need) / d);
        } cout << ans << endl;
    }
    return 0;
} //8:38