#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int gcd(int a, int b){
    return b == 0 ? a : gcd(b, a % b);
}

void solve(){
    int a, b;
    cin >> a >> b;
    if(a > b) swap(a, b);
    ll del = b - a;
    int g = gcd(a, b);
    ll ans = 1ll * a * b / g;
    if(del == 0){
        cout << a << "\n";
        return ;
    }
    vector <int> div;
    for(ll i = 1; 1ll * i * i <= del; i++){
        if(del % i == 0){
            div.push_back(i);
            if(i * i != del) div.push_back(del / i);
        }
    }
    sort(div.begin(), div.end());
    for(auto v : div){
        ll k = a / v;
        if(k * v < a) k++;
        ll val = k * v;
        ll x = val - a;
        ll up = 1ll * a * b + (ll)(a + b) * x + x * x;
        ans = min(ans, up / v);
    }
    cout << ans << "\n";
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int c, T; 
    cin >> c >> T;
    while(T--) solve();
    return 0;
}