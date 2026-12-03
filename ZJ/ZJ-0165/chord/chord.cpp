#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
#define REP(i,a,b) for(auto i=(a);i<=(b);i++)
#define DEP(i,a,b) for(auto i=(a);i>=(b);i--)
#define MIN(a,b) ((a)=min((a),(b)))
#define MAX(a,b) ((a)=max((a),(b)))
#define ADD(a,b) ((a)=((a)+(b))%mod)
#define MUL(a,b) ((a)=(1ll*(a)*(b))%mod)
#define ALL(a)   (a).begin(),(a).end()
#define SZ(a)    ((int)(a).size())
#define int long long
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

namespace Yyydrasil {

    int c, a, b, ans;

    int calc(int a, int b) {
        int res = b;
        for (int i = 1; i * i <= b; i++) {
            if (b % i == 0) {
                if (i >= a) MIN(res, i);
                if (b / i >= a) MIN(res, b / i);
            }
        }
        return res;
    }

    void main() {
        cin >> a >> b;
        if (a > b) swap(a, b);
        ans = a * b / __gcd(a, b);
        if (a == b) {
            // Never gonna give you up
        } else if (2 * a <= b) {
            int k = calc(a, b - a) - a;
            a += k;
            b += k;
            MIN(ans, a * b / __gcd(a, b));
        } else {
            int s = b - a;
            a = (a / s + 1) * s;
            b = (b / s + 1) * s;
            MIN(ans, a * b / __gcd(a, b));
        }
        cout << ans << '\n';
    }
}

signed main() {
    freopen("chord.in", "r", stdin) ? void() : void();
    freopen("chord.out", "w", stdout) ? void() : void();
    cin.tie(0)->sync_with_stdio(false);
    int _T = 1;
    cin >> Yyydrasil::c >> _T;
    while (_T--) Yyydrasil::main();
    return 0;
}

/*
鹿乃是对的。
Luogu: 641953
*/
