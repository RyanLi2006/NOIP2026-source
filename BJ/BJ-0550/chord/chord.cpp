#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 9e18;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, _;
    cin >> c >> _;
    while(_--){
        ll a, b, ans = INF;
        cin >> a >> b;
        if(a == b){
            cout << a << "\n";
            continue;
        }
        if(a > b) swap(a, b);
        for(int i = 1; i <= sqrt(b - a); i++){
            if((b - a) % i) continue;
            ans = min(ans, ((a + i - 1) / i * i) * ((b + i - 1) / i * i) / i);
            ll tmp = (b - a) / i;
            ans = min(ans, ((a + tmp - 1) / tmp * tmp) * ((b + tmp - 1) / tmp * tmp) / tmp);
        }
        cout << ans << "\n";
    }
    return 0;
}