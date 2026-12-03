#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 5;
int c,t;
int n,q;
ll a[N],x[N];
void solve() {
    cin>>n>>q;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) cin>>x[i];
    while(q--) {
        ll b,y,r;
        cin>>b>>y>>r;
        int ri = upper_bound(x+1,x+1+n,y)-x;
        int li = ri - 1;
        int dir = 1;
        for(bool fi=true; ;fi=false) {
            if(dir == 1) {
                if(x[ri]-y>r || a[ri]>b&&!fi) break;
                while(ri<=n && x[ri]-y<=r && a[ri]<=b) {
                    b += a[ri];
                    ++ri;
                }
                if(ri > n) break;
                r -= x[ri]-y;
                y = x[ri];
                dir ^= 1;
            } else {
                if(y-x[li]>r || a[li]>b) break;
                while(li>=1 && y-x[li]<=r && a[li]<=b) {
                    b += a[li];
                    --li;
                }
                if(li < 1) break;
                r -= y-x[li];
                y = x[li];
                dir ^= 1;
            }
//            cout<<"b|y|r:"<<b<<' '<<y<<' '<<r<<'\n';
//            cout<<"l|r:"<<li<<' '<<ri<<'\n';
//            cout<<"d"<<dir<<'\n';
        }
        cout<<b;
        if(q != 0) cout<<' ';
    }
    cout<<'\n';
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--) {
        solve();
    }
    return 0;
}
