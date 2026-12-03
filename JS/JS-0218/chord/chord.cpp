#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
ll gcd(ll x, ll y){
    if (y == 0) return x;
    return gcd(y, x % y);
}
ll lcd(ll x, ll y){
    return x * y / gcd(x, y);
}

int c, t;

void solve()
{
    int a, b;
    cin >> a >> b;
    if (a > b) swap(a, b);
    if (b % a == 0){
        cout << b << "\n";
        return;
    }
    int diff = b - a;
    if (a * 2 <= diff){
        for(int i = min(a, diff / a); i * i <= diff; i++){
            const int tgt = diff / i;
            if (tgt * i != diff) continue;
            if (i >= a){
                int x = i - a;
                cout << lcd(i, b + x) << "\n";
                return;
            }
            if (tgt >= a){
                int x = tgt - a;
                cout << lcd(tgt, b + x) << "\n";
                return;
            }
        }
    }
    ll x = ceil(1.0 * a / diff) * 1ll * diff - a;
    //cout << "DBG " << a << " " << b << " " << x << endl;
    cout << lcd(a + x, b + x) << "\n";
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        solve();
    }
}

