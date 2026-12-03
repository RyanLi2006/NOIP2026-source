#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a > b) swap(a, b);
        if(a == b){
            cout << a << "\n";
            continue;
        }
        int ans = -1;
        for(int i = 1; i * i <= b - a; i++){
            if((b - a) % i) continue;
            //枚举最大公约数为i
            int x = i - a % i;
            if(x == i) x = 0;
            if(ans == -1) ans = (a + x) * (b + x) / i;
            else ans = min(ans, (a + x) * (b + x) / i);
            int j = (b - a) / i;
            x = j - a % j;
            if(x == j) x = 0;
            if(ans == -1) ans = (a + x) * (b + x) / j;
            else ans = min(ans, (a + x) * (b + x) / j);
        }
        cout << ans << "\n";
    }
    return 0;
}