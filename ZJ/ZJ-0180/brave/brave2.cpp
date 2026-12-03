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

const int N = 500010;
int tid;
int n,q;
LL x[N],a[N];
LL s[N];
void mian () {
    cin >> n >> q;
    for (int i = 1;i <= n;i++) cin >> a[i],s[i] = s[i - 1] + a[i];
    for (int i = 1;i <= n;i++) cin >> x[i];
    while (q--) {
        LL b,p,t;
        cin >> b >> p >> t;
        if (p > x[n]) {
            // cout << b << ' ';
            continue;
        }
        int L,R;
        L = upper_bound (x + 1,x + n + 1,p) - x;
        R = L - 1;
        int d = 1;
        bool lastflag = 1;
        int cnt = 0;
        while (1) {
            bool flag = 0;
            if (!d) {
                while (L - 1 >= 1 && t >= p - x[L - 1]) {
                    t -= p - x[L - 1];
                    p = x[L - 1];
                    if (b + s[R] - s[L - 1] < a[L - 1]) {
                        d = 1;
                        break;
                    }
                    L--;
                    flag = 1;
                }
            }
            else {
                while (R + 1 <= n && t >= x[R + 1] - p) {
                    t -= x[R + 1] - p;
                    p = x[R + 1];
                    if (b + s[R] - s[L - 1] < a[R + 1]) {
                        d = 0;
                        break;
                    }
                    R++;
                    flag = 1;
                }
            }
            if (!flag && !lastflag) break;
            lastflag = flag;
            cnt++;
        }
        // cout << L << ' ' << R << ' ' << d << "======" << endl;
        cout << cnt << endl;
        // cout << b + s[R] - s[L - 1] << ' ';
    }
    cout << endl;
}
int main () {
    freopen ("brave1.in","r",stdin);
    freopen ("brave.out","w",stdout);
    ios :: sync_with_stdio (0),cin.tie (0),cout.tie (0);
    int T = 1;
    cin >> tid >> T;
    while (T--) mian ();
    return 0;
}