#include <bits/stdc++.h>
#define x first
#define y second
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair <int,int> PII;
template <typename T1,typename T2> void tomax (T1 &x,T2 y) {
    if (y > x) x = y;
}
template <typename T1,typename T2> void tomin (T1 &x,T2 y) {
    if (y < x) x = y;
}
#define endl '\n'

int tid;
LL a,b;
LL ans;
LL gcd (LL a,LL b) {
    return !b ? a : gcd (b,a % b);
}
void solve (LL d) {
    LL x = (a + d - 1) / d * d,y = (b + d - 1) / d * d;
    tomin (ans,x / gcd (x,y) * y);
}
void mian () {
    cin >> a >> b;
    int x = abs (a - b);
    ans = a / gcd (a,b) * b;
    for (int i = 1;i <= x / i;i++) {
        if (x % i == 0) {
            solve (i);
            if (x / i != i) solve (x / i);
        }
    }
    cout << ans << endl;
}
int main () {
    freopen ("chord.in","r",stdin);
    freopen ("chord.out","w",stdout);
    ios :: sync_with_stdio (0),cin.tie (0),cout.tie (0);
    int T = 1;
    cin >> tid >> T;
    while (T--) mian ();
    return 0;
}