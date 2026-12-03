#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,x[5000010],f[5000010][20],lg[5000010],sum[5000010],a[5000010];
int st(int l,int r) {
    int x = lg[r - l + 1];
    return max(f[l][x],f[r - (1 << x) + 1][x]);
}
void solve() {
    cin >> n >> q;
    lg[0] = -1;
    for (int i = 1;i <= n;++i) 
        cin >> f[i][0],lg[i] = lg[i / 2] + 1,
        sum[i] = sum[i - 1] + f[i][0];
    for (int i = 1;i <= n;++i) {
        cin >> x[i];
        // if (i == 1) t = x[1];
        // x[i] -= x[1];
    }
    x[n + 1] = x[n];
    for (int i = 1;i <= lg[n];++i)
        for (int j = 1;j + (1 << i) - 1 <= n;++j)
            f[j][i] = max(f[j][i - 1],f[j + (1 << (i - 1))][i - 1]);
    while (q--) {
        int b,y,rr,d = 1;
        cin >> b >> y >> rr;
        // y -= t;
        if (y > x[n]) {
            cout << b << " ";
            continue;
        }
        else {
            int l = 1,r = n,ans;
            while (l <= r) {
                int mid = (l + r) / 2;
                if (y <= x[mid]) {
                    ans = mid;
                    r = mid - 1;
                }
                else l = mid + 1;
            }
            if (rr < x[ans] - y) {
                cout << b << " ";
                continue;
            }
            rr -= x[ans] - y;
            if (b < f[ans][0])
                d = 0;
            else b += f[ans][0];
            y = ans;
            // printf("%lld %lld %lld %lld %lld\n",y,b,d,ans,f[ans][0]);
        }
        int L = y,R = y;
        while (1) {
            if ((d == 0 && y == 1) || (d == 1 && y == n)) {
                cout << b << " ";
                break;
            }
            int l,r,ans = (d == 1?n:1);
            if (d == 1) l = R + 1,r = n;
            else r = L - 1,l = 1;
            while (l <= r) {
                int mid = (l + r) / 2;
                if (st(min(mid,y),max(mid,y)) < b) {
                    ans = mid;
                    if (d == 0) r = mid - 1;
                    else l = mid + 1;
                }
                else {
                    if (d == 0) l = mid + 1;
                    else r = mid - 1;
                }
            }
            if (f[ans][0] > b) {
                cout << b << " ";
                break;
            }
            if (abs(x[y] - x[ans - 1 + (2 * d)]) <= rr) {
                rr -= abs(x[y] - x[ans]);
                if (d == 0) b += sum[L - 1] - sum[ans - 1],L = ans;
                else b += sum[ans] - sum[R],R = ans;
                y = ans;
                if ((d == 0 && y == 1) || (d == 1 && y == n)) {
                    cout << b << " ";
                    break;
                }
                else d = 1 - d;
        // cout<<"HELP1"<<endl;
            }
            else {
                if (d == 0) l = ans + 1,r = y - 1;
                else l = y + 1,r = ans - 1;
                while (l <= r) {
                    int mid = (l + r) / 2;
                    if (abs(x[y] - x[mid]) <= rr) {
                        ans = mid;
                        if (d == 0) r = mid - 1;
                        else l = mid + 1;
                    }
                    else {
                        if (d == 0) l = mid + 1;
                        else r = mid - 1;
                    }
                }
                if (d == 0) b += sum[L - 1] - sum[ans - 1];
                else b += sum[ans] - sum[R];
                
        // cout<<"HELP2"<<endl;
                cout << b << " ";
                break;
            }
        }
    }
    cout << endl;

}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> T;
    
    while (T--) {
        solve();
    }
    return 0;
}
