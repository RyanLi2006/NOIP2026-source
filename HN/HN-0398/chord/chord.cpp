#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int qwq;
int a, b;

__int128 calc(int x, int y){
    int X = (b + x - 1) / x;
    return (__int128)1 * X * (X + y) * x;
}

void Solve(){
    cin >> a >> b;
    if(a < b) swap(a, b);
    int x = a - b;
    ll ans = 1ll * a * b / __gcd(a, b);
    for(int i = 1; i * i <= x; i++){
        if(x % i == 0){
            ans = min({(__int128)ans, calc(i, x / i), calc(x / i, i)});
        }
    }
    cout << ans << '\n';
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int T;
    cin >> qwq >> T;
    while(T--) Solve();
    return 0;
}
