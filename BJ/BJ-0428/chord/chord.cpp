#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define N 100010
using namespace std;
int c,t,a,b;
signed main() {
    ios::sync_with_stdio(false);//give me 50 pts pls~
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a == b) cout << a << '\n';
        else if (abs(a-b) == 1) {
            cout << a*b << '\n';
        }
        else if (__gcd(a,b) == min(a,b)) {
            cout << max(a,b) << '\n';
        }
        else {
            int ans = inf;
            for (int x = 0;x <= 700000;x++) ans = min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            cout <<ans << '\n';
        }
    }
    return 0;
}