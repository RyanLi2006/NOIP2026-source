#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
int lcm(int a,int b){
    return a / __gcd(a,b) * b;
}
main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> T;
    while (T--){
        cin >> a >> b;
        if (a < b) swap(a,b);
        int tmp = a - b,ans = LONG_LONG_MAX;
        if (!tmp){
            cout << a << "\n";
            continue;
        }
        for (int i = 1;i <= sqrt(tmp);i++) if (!(tmp % i)){
            int x = i - b % i;
            if (x == i) x = 0;
            ans = min(ans,lcm(a + x,b + x));
            x = (tmp / i) - b % (tmp / i);
            if (x == (tmp / i)) x = 0;
            ans = min(ans,lcm(a + x,b + x));
        }
        cout << ans << "\n";
    }
    return 0;
}