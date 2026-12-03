#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6e5 + 5;
int a[N],b1[N],b2[N],x[N];
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t; cin >> c >> t;
    while(t--) {
        int n,q; cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> x[i];
        while(q--) {
            int b,y,r; cin >> b >> y >> r;
            auto R = upper_bound(x+1,x+n+1,y) - x;
            if(R == n+1) {cout << b << " ";continue;}
            if(((x[R] - y) + (x[R] - x[R-1]) > r || a[R-1] > b) && (x[R] - y > r || a[R] > b)) {cout << b << " ";continue;}
            for(int i = 1;i <= n;i++ ) b1[i] = a[i];
            bool lft = 0;
            if(a[R] <= b && r >= (x[R] - y)) {b += a[R]; b1[R] = 0; r -= x[R] - y;}
            else if(a[R-1] <= b && r >= (x[R] - y) + (x[R] - x[R-1])) {b += a[R-1]; b1[R-1] = 0; r -= (x[R] - y) + (x[R] - x[R-1]); R--; lft = 1;}
            bool fg = 0;
            while(r > 0) {
                if(lft) {
                    while(R > 1 && b1[R-1] <= b && r >= x[R]-x[R-1]) {b += b1[R-1]; b1[R-1] = 0; r-=x[R]-x[R-1]; R--;}
                    if(R == 1) break;
                    if(r < x[R]-x[R-1]) break;
                    r -= x[R]-x[R-1];
                    lft = 0;
                }else {
                    while(R < n && b1[R+1] <= b && r >= x[R+1]-x[R]) {b += b1[R+1]; b1[R+1] = 0; r-=x[R+1]-x[R]; R++;}
                    if(R == n) break;
                    if(r < x[R+1]-x[R]) break;
                    r -= x[R+1] - x[R];
                    lft = 1;
                }
                if(R == 1 && lft == 1) break;
                else if(R == n && lft == 0) break;
                if(R > n || R < 1) break;
                if(r == 0) break;
                if(r < x[R+1]-x[R] && r < x[R]-x[R-1]) break;
               // cout << R << " " <<r<< " " <<'\n';
            }
            cout << b << " ";
        }
        cout << '\n';
    }
    return 0;
}
