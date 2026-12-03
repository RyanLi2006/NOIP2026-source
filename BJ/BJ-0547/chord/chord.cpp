#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 0,MOD = 0;
int c,t;
ll a,b,d;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while (t--){
        cin >> a >> b;
        ll ans = a * b;
        d = max(a,b) - min(a,b);
        if (d == 0){
            cout << a << '\n';
            continue;
        }
        for (int x = 1;x * x <= d;++x){
            if (d % x == 0){
                ll i = (a + x - 1) / x,j = (b + x - 1) / x;
                if (i * j * x < ans) ans = i * j * x;
                if (x * x != d){
                    ll y = d / x;
                    ll i = (a + y - 1) / y,j = (b + y - 1) / y;
                    if (i * j * y < ans) ans = i * j * y;
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
