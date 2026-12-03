#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 1e18;
int c, t;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        int x, y;
        cin >> x >> y;
        if(x > y) swap(x, y);
        int d = y - x;
        if(d == 1){
            cout << x * y << "\n";
            continue;
        }
        if(d == 0){
            cout << y << "\n";
            continue;
        }
        int ans = inf;
        for(int i = 1; i * i <= d; i++){
            if(d % i ^ 0) continue;
            int xx = (x / i + (x % i ? 1 : 0)) * i;
            int yy = (y / i + (y % i ? 1 : 0)) * i;
            ans = min(ans, xx * yy / i);
            int j = i;
            i = d / j;
            xx = (x / i + (x % i ? 1 : 0)) * i;
            yy = (y / i + (y % i ? 1 : 0)) * i;
            ans = min(ans, xx * yy / i);
            i = j;
        }
        cout << ans << "\n";
    }
    return 0;
}
