#include<bits/stdc++.h>
#define ll long long
#define ls cnt << 1
#define rs cnt << 1 | 1
#define pii pair<int, int>
#define pb push_back
#define first fi
#define second se
using namespace std;
int c, T;
ll a, b, x;
ll Gcd(ll x, ll y) {
    if(y == 0) return x;
    return Gcd(y, x % y);
}
bool check(ll k) {
    return (k * (k - 1) * x >= a && (k * x >= a) && ((k - 1) * x >= b));
}
int num(ll x) {
    int cnt = 0;
    while(x % 10 == 0) {
        x /= 10;
        cnt ++;
    }
    return cnt;
}
void solve() {
    cin>> a>> b;
    if(a < b) swap(a, b);
    if(a == 1 || b == 1) {
        cout<< a * b<< "\n";
        return ;
    }else if(a == b) {
        cout<< a<< "\n";
        return ;
    }
    x = abs(a - b);
    if(x == 1) {
        cout<< a * b<< "\n";
        return ;
    }
    ll ans = 0;
    if(2 * x >= a) {
        bool f = (x % 5 == 0 ? true : false);
        if(f && 1.2 * x >= a) ans = 1.2 * x;
        else if(f && 1.5 * x >= a) ans = 1.5 * x;
        else ans = 2 * x;
        cout<< ans<< "\n";
        return ;
    }
    ll l = 1, r = sqrt(2e18 / x), k = 1e9;
    while(l <= r) {
        ll mid = (l + r) >> 1;
        if(check(mid)) {
            k = mid;
            r = mid - 1;
        }else l = mid + 1;
    }
    cout<< k * (k - 1) * x<< "\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>> c>> T;
    while(T --) {
        solve();
    }
    return 0;
}
/*
you mei you ren da PC wa luo lan te de neng dai dai wo wo de  id : meiyoumengde oier   (qian mei shi zhong wen, hou mian de oier shi ying wen)
*/
