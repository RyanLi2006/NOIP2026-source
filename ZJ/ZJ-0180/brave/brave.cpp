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

const int N = 500010,M = 20;
int lg[N];
int tid;
int n,q;
LL x[N],a[N];
LL s[N];
struct ST {
    LL f[M][N];
    void init () {
        for (int j = 1;j <= lg[n];j++) {
            for (int i = 1;i + (1 << j) - 1 <= n;i++) f[j][i] = max (f[j - 1][i],f[j - 1][i + (1 << j - 1)]);
        }
    }
    LL query (int l,int r) {
        int k = lg[r - l + 1];
        return max (f[k][l],f[k][r - (1 << k) + 1]);
    }
}st0,st1;
int ___;
void mian () {
    cin >> n >> q;
    for (int i = 1;i <= n;i++) cin >> a[i],s[i] = s[i - 1] + a[i];
    for (int i = 1;i <= n;i++) cin >> x[i];
    for (int i = 1;i <= n;i++) st0.f[0][i] = a[i] + s[i],st1.f[0][i] = a[i] - s[i - 1];
    st0.init (),st1.init ();
    while (q--) {
        LL b,p,t;
        cin >> b >> p >> t;
        if (p > x[n]) {
            cout << b << ' ';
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
                // while (L - 1 >= 1 && t >= p - x[L - 1]) {
                //     t -= p - x[L - 1];
                //     p = x[L - 1];
                //     if (b + s[R] - s[L - 1] < a[L - 1]) {
                //         d = 1;
                //         break;
                //     }
                //     L--;
                //     flag = 1;
                // }
                if (L - 1 >= 1) {
                    int l = 1,r = L - 1;
                    while (l < r) {
                        int mid = l + r >> 1;
                        if (p - x[mid] <= t) r = mid;
                        else l = mid + 1;
                    }
                    if (t >= p - x[l]) {
                        l = r;
                        r = L - 1;
                        while (l < r) {
                            int mid = l + r + 1 >> 1;
                            if (b + s[R] < st0.query (mid,L - 1)) l = mid;
                            else r = mid - 1;
                        }
                        if (l < L - 1) flag = 1;
                        if (b + s[R] < st0.query (l,L - 1)) {
                            d = 1;
                            t -= p - x[l];
                            p = x[l];
                            L = l + 1;
                        }
                        else {
                            L = l;
                            break;
                        }
                    }
                }
            }
            else {
                if (R + 1 <= n) {
                    int l = R + 1,r = n;
                    while (l < r) {
                        int mid = l + r + 1 >> 1;
                        if (x[mid] - p <= t) l = mid;
                        else r = mid - 1;
                    }
                    if (t >= x[l] - p) {
                        r = l;
                        l = R + 1;
                        while (l < r) {
                            int mid = l + r >> 1;
                            if (b - s[L - 1] < st1.query (R + 1,mid)) r = mid;
                            else l = mid + 1;
                        }
                        l = r;
                        if (l > R + 1) flag = 1;
                        if (b - s[L - 1] < st1.query (R + 1,l)) {
                            d = 0;
                            t -= x[l] - p;
                            p = x[l];
                            R = l - 1;
                        }
                        else {
                            R = l;
                            break;
                        }
                    }
                }
            }
            if (!flag && !lastflag) break;
            lastflag = flag;
            cnt++;
        }
        tomax (___,cnt);
        // cout << L << ' ' << R << ' ' << d << "======" << endl;
        // cout << cnt << endl;
        cout << b + s[R] - s[L - 1] << ' ';
    }
    cout << endl;
}
int main () {
    ios :: sync_with_stdio (0),cin.tie (0),cout.tie (0);
    for (int i = 2;i < N;i++) lg[i] = lg[i >> 1] + 1;
    freopen ("brave.in","r",stdin);
    freopen ("brave.out","w",stdout);
    int T = 1;
    cin >> tid >> T;
    while (T--) mian ();
    return 0;
}