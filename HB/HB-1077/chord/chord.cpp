#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, T;
ll a, b;
ll gcd(ll x, ll y) {
    if (!y) return x;
    return gcd(y, x % y);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> c >> T;
    while (T--) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (b - a == 1) cout << a * b << '\n';
        else if (b % a == 0) cout << b << '\n';
        else {
            ll ans = 3e18;
            if (c >= 16 || c == 0) {
                ans = a * b / gcd(a, b);
                ll d = b - a;
                ll tmp = d;
                for (ll i = 2; i * i <= d; i++) {
                    if (!(d % i)) {
                        if (!(a % i)) {
                            // cout << "i:" << i << '\n';
                            ll k = a;
                            for (ll j = k; j - a <= d; j += i) {
                                ll t = j - a + b;
                                ans = min(ans, j * t / gcd(j, t));
                            } 
                        } else {
                            ll k = (a / i + 1) * i;
                            for (ll j = k; j - a <= d; j += i) {
                                ll t = j - a + b;
                                ans = min(ans, j * t / gcd(j, t));
                            }
                        }
                        while (!(tmp % i)) tmp /= i;
                    }
                }
                if (tmp > 1) { // d is a huge prime
                    ll kk = (a / tmp + 1) * tmp;
                    ll tt = kk - a + b;
                    ans = min(ans, kk * tt / gcd(kk, tt));
                }
                cout << ans << '\n';
            } else if (c <= 9) {
                for (ll i = a; i <= b; i++) ans = min(ans, a * b / gcd(a, b));
                cout << ans << '\n';
            }
        }
    }
    return 0;
}
// youhualideshan laihuiyitang
// liewushouleshang yaozenmefeixiang
// duikanghoudepibeigan jiaozuochengzhang
// yuanlaishijiancongmeiyou
// nazhongjuqingdefanzhuan
// quwodexinlizouyizou zaiduonianyihou
// shijianbeihuanjiuhaojunanshou
// woleilejiutingge zuizhefangyanhuo
// meiyourenzhuijiuwo
// quwodexinlizouyizou zaiduonianyihou
// xugouleyiairenyipengyou
// xiangtoudedingjule buhezesanle
// honghonglielieluguo sansanliangliangtingtingzouzou
//                             ----lironghao <zouzou>
