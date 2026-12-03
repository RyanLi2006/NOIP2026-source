#include<bits/stdc++.h>
using namespace std;

#define int long long

int c, t, a, b, d, ans;

void run(int x){
    ans = min(ans, ((a + x - 1) / x) * ((b + x - 1) / x) * x);
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b, d = abs(a - b), ans = 9e18;
        if(d == 0)
            ans = a;
        for(int i = 1; i * i <= d; i++)
            if(d % i == 0)
                run(i), run(d / i);
        cout << ans << endl;
    }
    return 0;
}