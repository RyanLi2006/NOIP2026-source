#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const ll INF = 2e18;

int cid, T;

void work(){
    ll a = 0, b = 0;
    cin >> a >> b;
    if(a < b) swap(a, b);
    ll c = a - b;
    if(c == 0){
        cout << a << "\n";
        return;
    }
    //c > 0
    ll p = 0, ans = 1ll * a * b;
    for(ll x = 1; x <= c / x; x ++){
        if(c % x != 0) continue;
        p = 1ll * ceil(1.0 * b / (1.0 * x));
        ans = min(ans, 1ll * p * p * x + p * c);
        ll tmp = x;
        x = c / x;
        p = 1ll * ceil(1.0 * b / (1.0 * x));
        ans = min(ans, 1ll * p * p * x + p * c);
        x = tmp;
    }
    cout << ans << "\n";
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin >> cid >> T;
    while(T--){
        work();
    }
    
    return 0;
}