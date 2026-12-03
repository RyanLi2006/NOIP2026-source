/*
[+00:03~+00:49]有点思路了
根据lcm=(a+x)*(b+x)/gcd,要使lcm最小，那么gcd要尽可能地大
gcd(a+x, b+x) = gcd(a+x, a-b)  (假设a>b)
根据a-b分类：
1> a-b=1，则gcd(a+x, b+x)=gcd(a+x, 1)=1
lcm=(a+x)*(b+x)，即取x=0时lcm最小，lcm=a*b
2> 记w=a-b，且w为定值，枚举w的因数i，若取得最小正整数j使得a+x=i*j，则直接计算即可
[+01:28]中途纠结了很长时间，终于写完了，看看吧
[+01:30]debuging...
[+01:53]看来是要和这题死磕到底了……
[+01:57]样例都过了，O(sqrt(n))，也不会超时，应该是100pts了
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100000000;
int c, t;
ll a, b, w, ans;
bool flag[N+1];
void swap_ab() {
    ll u = a;
    a = b;
    b = u;
}
ll ceil_div(ll m, ll n) {
    ll d = m/n;
    if (m%n) return d+1ll;
    return d;
}
// ll gcd(ll m, ll n) {
//     if (n==0) return m;
//     return gcd(n, m%n);
// }
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if(a < b) swap_ab();
        // make sure a>=b
        w = a-b;
        if (w == 0ll) {
            cout << a << '\n';
            continue;
        }
        if (w == 1ll) {
            cout << a*b << '\n';
            continue;
        }
        ans = 10000000000000001ll;
        for (ll i = 1ll; i*i <= w; i++) {
            if (!(w%i)) {
                ll k = w/i;
                ll j = ceil_div(a, i);
                ans = min(ans, j*(i*j-w));
                // printf("i=%lld, j=%lld, ans=%lld\n", i, j, ans);
                j = ceil_div(a, k);
                ans = min(ans, j*(k*j-w));
                // printf("k=%lld, j=%lld, ans=%lld\n", k, j, ans);
                /*
                lcm = (a+x)*(b+x)/gcd(a+x, b+x)
                    = (i*j)*(b+i*j-a)/gcd(a+x, a-b)
                    = i*j*(i*j-w)/gcd(i*j, w)
                    = i*j*(i*j-w)/gcd(i*j,i*k)
                    = j*(i*j-w)/gcd(j,k)
                不知道为什么加上/gcd(j,k)反而错了
                */
            }
        }
        cout << ans << '\n';
    }
    return 0;
}