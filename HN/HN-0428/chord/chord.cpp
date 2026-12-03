#include<bits/stdc++.h>
#define int long long
#define fore(i,a,b) for(int i=(a);i<=(b);++i)
#define repe(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
int C;
void Main() {
    int a, b; cin >> a >> b;
    if(a > b) swap(a, b);
    if(b % a == 0) {
        cout << b << '\n';
        return;
    }
    int u = (b / a);
    int d = b - a;
    int x;
    int ans = 1e18;
    x = (a + d - 1) / d * d - a;
    int ta = a + x;
    int tb = ta + d;
    ans = min(ans, (int)ta / __gcd(ta, tb) * tb);    
    int L = max(u - 5, 1ll);
    if(1 <= C && C <= 9) L = 1;
    fore(U, L, u + 1) {
        x = (U * a + d - 1) / d * d / U - a;
        ta = a + x;
        tb = ta + d;
        ans = min(ans, (int)ta / __gcd(ta, tb) * tb);    
    }
    cout << ans << '\n';
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int Test; cin >> C >> Test;
    while(Test --) Main();
    return 0;
}