#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 1e18;
int a,b;
void solve(){
    cin >> a >> b;
    if(a < b) swap(a,b);
    int t = a - b;
    int ans = a * b / __gcd(a,b);
    for(int i = 1;i * i <= t;i ++) if(t % i == 0){
        int d = i;
        int x = (a + d - 1) / d * d - a;
        ans = min(ans,(a + x) * (b + x) / d);
        d = t / i;
        x = (a + d - 1) / d * d - a;
        ans = min(ans,(a + x) * (b + x) / d);
    }
    cout << ans << '\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T = 1;cin >> c >> T;
    while(T --) solve();
    return 0;
}