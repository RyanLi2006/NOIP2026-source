#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while (t--){
        int a,b,sum = 1,minn = LLONG_MAX;
        cin >> a >> b;
        if (a == b){
            cout << a << '\n';
            continue;
        }
        int g = __gcd(a,b);
        sum *= g;
        a /= g,b /= g;
        if (a > b) swap(a,b);
        int aa = a*sum,bb = b*sum;
        minn = min(minn,aa*bb/__gcd(aa,bb));
        while (b-a != 1){
            int cc = b-a;
            if (cc > a && a != 1) if (cc%(cc/a) == 0) cc /= (cc/a);
            int y = cc-a%cc;
            if (y == cc) y = 0;
            b += y,a += y;
            b /= cc,a /= cc;
            sum *= cc;
            aa = a*sum,bb = b*sum;
            minn = min(minn,aa*bb/__gcd(aa,bb));
        }
        cout << minn << '\n';
    }
    return 0;
}
