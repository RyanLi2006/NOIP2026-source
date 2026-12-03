#include<bits/stdc++.h>
#define int long long
#define rep(I, A, B) for(int I = (A); I <= (B); I++)
#define endl '\n'
using namespace std;
int c;
void solve(){
    int a, b;
    cin >> a >> b;
    if(10 <= c && c <= 12){
        int ans = a * b;
        cout << ans << endl;
        return;
    }
    int ans = a * b;
    rep(x, 0, 10000){
        ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
    }
    cout << ans << endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int t_;
    cin >> c >> t_;
    while(t_--) solve();
    return 0;
}
/*
g++ -std=c++14 -O2 -Wall -static "-Wl,-stack,11451414" "chord.cpp" -o "chord.exe"
fc "chord3.ans" "chord3.out"
*/