#include <bits/stdc++.h>

using namespace std;

using ci = const int;
using cll = const long long;
using ll = long long;
using ull = unsigned long long;
using pii = pair <int,int>;

namespace qwq {

ci N = -5 + 5;
ci inf = 0x7f7f7f7f;
cll LLinf = 1e18;
cll mod = 998244353;

template <typename T>
inline void cmax(T &x,const T &y) {if(y > x) x = y;}
template <typename T>
inline void cmin(T &x,const T &y) {if(y < x) x = y;}

int c,t;

inline void Main() {
    cin >> c >> t;
    ll a,b,w,val,tmp;
    while(t--) {
        cin >> a >> b;
        if(a < b) swap(a,b);
        if(a == b) {
            cout << a << "\n";
        } else if(a - b == 1) {
            cout << a * b << "\n";
        } else if(a - b >= b) {
            w = a - b;
            val = LLinf;
            for(ll i = 1;i * i <= w;i++) {
                if(w % i) continue;
                if(i < val && i >= b) val = i;
                tmp = w / i;
                if(tmp < val && tmp >= b) val = tmp;
            }
            a += (val - b);
            cout << a << "\n";
        } else {
            val = (b + (a - b - 1)) / (a - b) * (a - b);
            a += (val - b);
            a /= __gcd(a,val);
            a *= val;
            cout << a << "\n";
        }
    }
}

}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    qwq::Main();
    return 0;
}