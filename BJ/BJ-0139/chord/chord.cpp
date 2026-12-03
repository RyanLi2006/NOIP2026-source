#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;

int cal(const int &a, const int &b, const int &g){
    const int x = (g - (a % g)) % g;
    return (a + x) * (b + x) / g;
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a == b){
            cout << a << endl;
            continue;
        }
        if(a > b)
            swap(a, b);
        int ans = a * b;
        const int d = b - a;
        for(int i = 1; i * i <= d; i ++){
            if(d % i == 0){
                const int j = d / i;
                ans = min(ans, cal(a, b, i));
                ans = min(ans, cal(a, b, j));
            }
        }
        cout << ans << endl;
    }
    return 0;
}
