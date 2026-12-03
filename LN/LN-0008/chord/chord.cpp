#include <bits/stdc++.h>
using namespace std;

template <typename T> bool ckmx(T &x, T y){return (x < y) ? (x = y, 1) : 0;}
template <typename T> bool ckmn(T &x, T y){return (x > y) ? (x = y, 1) : 0;}
typedef long long ll;

// const int N = ;
int cid;

ll a, b;
ll ans = 2e18;
void check(ll g){
    ll x = ((a - 1) / g + 1) * g - a;
    ckmn(ans, (a + x) / g * (b + x));
}

void solve(){
    cin >> a >> b;
    if(a == b){
        cout << a << '\n';
        return;
    }
    ans = 2e18;
    ll d = abs(a - b);
    for(int i = 1; i * i <= d; i++){
        if(!(d % i)){
            check(i);
            check(d / i);
        }
    }
    cout << ans << '\n';
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(0);
    int T = 1;
    cin >> cid;
    cin >> T;
    while(T--){
        solve();
    }
    return 0;
}