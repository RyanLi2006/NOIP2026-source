#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <string>
#include <vector>
#include <queue>
using namespace std;
using big = long long;
using ui32 = unsigned int;
using ui64 = unsigned big;
constexpr const big INF = 1e18;
constexpr const big mod = 998244353;

constexpr const int N = 5e5 +5;

big x[N], a[N], s[N], n, q;

void solve() {
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    big maxa = 0;
    for(int i=1;i<=n;i++) s[i] = s[i-1]+a[i], maxa=max(maxa, a[i]);
    for(int i=1;i<=q;i++) {
        big b, y, r; cin>>b>>y>>r;
        int R = lower_bound(x+1, x+n+1, y) - x, L = R-1, dir=1;
        bool Lsuc=true, Rsuc=true;
        while(r&&(Lsuc||Rsuc)) {
            if(dir==1) {
                if(R>n) break;
                if(b>=maxa) {
                    int R_ = upper_bound(x+R, x+n+1, r+y) -x-1;
                    b+=s[R_]-s[R-1];
                    break;
                }
                if(x[R]-y<=r) {
                    r -= x[R]-y, y = x[R];
                    if(Rsuc=(b>=a[R])) b+=a[R++], Lsuc=true;
                    else dir = -1;
                } else break;
            } else {
                if(L<1) break;
                if(b>=maxa) {
                    int L_ = lower_bound(x+1, x+L+1, y-r) -x;
                    b+=s[L] - s[L_-1];
                    break;
                }
                if(y-x[L]<=r) {
                    r -= y-x[L], y = x[L];
                    if(Lsuc=(b>=a[L])) b+=a[L--], Rsuc=true;
                    else dir = 1;
                } else break;
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}

big a_[N];
void solveC() {
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++) s[i] = s[i-1]+a[i];
    for(int i=1;i<=n;i++) a_[i] = max(a_[i-1], a[i]-s[i-1]);
    for(int i=1;i<=q;i++) {
        big b, y, r; cin>>b>>y>>r;
        big R = upper_bound(a_+1, a_+n+1, b) -a_-1;
        big R2 =upper_bound(x+1, x+n+1, r+y) -x-1;
        b+=s[min(R,R2)];
        cout<<b<<" ";
    }
    cout<<"\n";
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int c = 0, t = 1; cin >> c >> t;
    while (t--) {
        if(15<=c&&c<=17) solveC();
        else solve();
    }
    return 0;
}
