#include <iostream>
#include <climits>
using namespace std;
#define int long long
#define endl '\n'
#define rep(a, b) for(int a = 1; a <= (b); a++)
int c, t, a, b;
int gcd(int a, int b){
    if(b <= 0)
        return a;
    return gcd(b, a % b);
}
void solve(){
    int a, b;
    cin >> a >> b;
    int ans = LLONG_MAX;
    for(int i = 0; i <= llabs(a - b); i++){
        if((a+i) * (b+i) / gcd(a+i, b+i) <= ans){
            ans = (a+i) * (b+i) / gcd(a+i, b+i);
        }
    }
    cout << ans << endl;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--)
        solve();
}