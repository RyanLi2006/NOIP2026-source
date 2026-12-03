#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
int a,b,ans;
void solve(int res,int d) {
    int tim = (a + d - 1) / d;
    int x = tim * d - a;
    ans = min(ans,(b+x) * (a+x) / __gcd(res,a+x));
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t; cin >> c >> t;
    while(t--) {
        cin >> a >> b;
        ans = 1e18;
        if(a > b) swap(a,b);
        if(a == b) {cout << a << "\n"; continue; }
        int x = b - a;
        for(int i = 1;i <= sqrt(x);i++) {
            if(x % i != 0) continue;
            solve(x,i); solve(x,x/i);
        }
        cout << ans << "\n";
    }
    return 0;
}
