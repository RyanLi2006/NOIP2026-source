#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 1e5 + 10;
int c, t, a, b;
ll ans, yinzi[maxn], tot;
ll gcd(ll a, ll b) {
    if(a % b == 0) 
        return b;
    return gcd(b, a % b);
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t --) {
        cin >> a >> b;
        if(a < b) 
            swap(a, b);
        ans = 1LL * a * b / gcd(a, b);
        ll k = a - b;
        for(ll i = 1; i * i <= k; i ++) 
            if(k % i == 0) {
                if(i > 1) 
                    yinzi[++ tot] = i;
                if(i * i < k) 
                    yinzi[++ tot] = k / i;
            }
        for(int i = 1; i <= tot; i ++) {
            ll aup = (a + yinzi[i] - 1) / yinzi[i] * yinzi[i], bup = (b + yinzi[i] - 1) / yinzi[i] * yinzi[i];
            ans = min(ans, aup * bup / gcd(aup, bup));
        }
        cout << ans << '\n';
        tot = 0;
    }
    return 0;
}