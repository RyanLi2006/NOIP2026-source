#include <bits/stdc++.h>

using namespace std;

using ci = const int;
using cll = const long long;
using ll = long long;
using ull = unsigned long long;
using pii = pair <int,int>;

namespace qwq {

ci N = 5e5 + 5;
ci inf = 0x7f7f7f7f;
cll LLinf = 1e18;
cll mod = 998244353;

template <typename T>
inline void cmax(T &x,const T &y) {if(y > x) x = y;}
template <typename T>
inline void cmin(T &x,const T &y) {if(y < x) x = y;}

struct ST_Max {
    ll f[N][25];
    inline void init(ci &n,cll *a) {
        memset(f,0,sizeof f);
        for(int i = 1;i <= n;i++) f[i][0] = a[i];
        for(int j = 1;j <= 20;j++) {
            for(int i = 1;i + (1 << (j - 1)) <= n;i++) {
                f[i][j] = max(f[i][j - 1],f[i + (1 << (j - 1))][j - 1]);
            }
        }
    }
    inline ll query(int l,int r) {
        int k = __lg(r - l + 1);
        return max(f[l][k],f[r - (1 << k) + 1][k]);
    }
} st;

int c,t;

int n,q;
ll a[N],x[N];

ll s[N];

inline void Main() {
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> x[i];
        for(int i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
        if(1 <= c && c <= 9) {
            ll b,y,r;
            int lft,rht;
            ll sum;
            bool tag;
            int flg;
            for(int i = 1;i <= q;i++) {
                cin >> b >> y >> r;
                rht = upper_bound(x + 1,x + n + 1,y) - x;
                lft = rht - 1;
                if(rht == n + 1) {
                    cout << b << " ";
                    continue;
                }
                sum = 0,tag = 0,flg = 0;
                while(true) {
                    if(sum > r) break;
                    if(flg == 2) break;
                    if(!tag) {
                        if(rht == n + 1) break;
                        for(;rht <= n;rht++) {
                            sum += x[rht] - y;
                            if(sum > r) break;
                            y = x[rht];
                            if(b < a[rht]) {
                                flg++;
                                break;
                            } else flg = 0;
                            b += a[rht];
                        }
                        if(rht == n + 1) break;
                    } else {
                        if(lft == 0) break;
                        for(;lft >= 1;lft--) {
                            sum += y - x[lft];
                            if(sum > r) break;
                            y = x[lft];
                            if(b < a[lft]) {
                                flg++;
                                break;
                            } else flg = 0;
                            b += a[lft];
                        }
                        if(lft == 0) break;
                    }
                    tag = !tag;
                }
                cout << b << " ";
            }
            cout << "\n";
            continue;
        }
        st.init(n,a);
        ll b,y,r;
        int lft,rht;
        ll sum,w;
        bool tag;
        int flg;
        for(int i = 1,L,R,mid;i <= q;i++) {
            cin >> b >> y >> r;
            rht = upper_bound(x + 1,x + n + 1,y) - x;
            lft = rht - 1;
            if(rht == n + 1) {
                cout << b << " ";
                continue;
            }
            sum = 0,tag = 0,flg = 0;
            while(true) {
                if(!tag) {
                    if(rht == n + 1) break;
                    sum += (x[rht] - y);
                    y = x[rht];
                    w = r - sum;
                    if(w < 0) break;
                    if(w == 0) {
                        if(b >= a[rht]) b += a[rht];
                        break;
                    }
                    if(a[rht] > b) {
                        tag = !tag;
                        flg++;
                        if(flg == 2) break;
                        continue;
                    } else flg = 0;
                    L = rht,R = upper_bound(x + rht,x + n + 1,x[rht] + w) - x - 1;
                    while(L < R) {
                        mid = (L + R + 1) >> 1;
                        if(st.query(rht,mid) <= b) L = mid;
                        else R = mid - 1;
                    }
                    b += s[L] - s[rht - 1];
                    rht = L + 1;
                    if(L == n) break;
                    sum += (x[L + 1] - y);
                    y = x[L + 1];
                    if(b < a[rht]) tag = !tag;
                } else {
                    if(lft == 0) break;
                    sum += (y - x[lft]);
                    y = x[lft];
                    w = r - sum;
                    if(w < 0) break;
                    if(w == 0) {
                        if(b >= a[lft]) b += a[lft];
                        break;
                    }
                    if(a[lft] > b) {
                        tag = !tag;
                        flg++;
                        if(flg == 2) break;
                        continue;
                    } else flg = 0;
                    L = lower_bound(x + 1,x + lft + 1,x[lft] - w) - x,R = lft;
                    while(L < R) {
                        mid = (L + R) >> 1;
                        if(st.query(mid,lft) <= b) R = mid;
                        else L = mid + 1;
                    }
                    b += s[lft] - s[L - 1];
                    lft = L - 1;
                    if(L == 1) break;
                    sum += (y - x[L - 1]);
                    y = x[L - 1];
                    if(b < a[lft]) tag = !tag;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
}

}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    qwq::Main();
    return 0;
}