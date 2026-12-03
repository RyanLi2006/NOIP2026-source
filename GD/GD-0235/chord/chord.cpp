#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T, a, b;
int lcm(int a, int b){
    return a*b/__gcd(a, b);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a == b){
            cout << a << '\n';
            continue;
        }
        if(a > b) swap(a, b);
        int d = b-a, ans = a*b;
        for(int i = 1; i*i <= d; i++){
            if(d%i == 0){
                int g = i;
                int x = (g-b%g)%g;
                cerr << i << " " << g << " " << x << '\n';
                ans = min(ans, lcm(a+x, b+x));
                
                g = d/i, x = (g-b%g)%g;
                ans = min(ans, lcm(a+x, b+x));
            }
        } cout << ans << '\n';
    }
    return 0;
}