#include<bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define rev(i, r, l) for(int i = (r); i >= (l); i--)
using namespace std;

int c,t;
int n;
int a,b;

int gcd(int x, int y){
    return y ? gcd(y, x % y) : x;
}

void solve(){
    if(a > b) swap(a, b);
    int x = b - a;
    if(!x) cout << a << "\n";
    else {
        int ans = 2e18;
        for(int i = 1; i * i <= x; i++){
            if(x % i) continue;
            int p, q, j = x / i;
            p = ceil(a * 1.0 / i) * i;
            q = ceil(b * 1.0 / i) * i;
            ans = min(ans, p * q / gcd(p, q));
            p = ceil(a * 1.0 / j) * j;
            q = ceil(b * 1.0 / j) * j;
            ans = min(ans, p * q / gcd(p, q));
        }  
        cout << ans << "\n";
    } 
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        solve();
    }
    return 0;
}