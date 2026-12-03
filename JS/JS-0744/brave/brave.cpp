#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,q;
ll a[(int)5e5+20];
ll x[(int)5e5+20];
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while (T--) {
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        while (q--) {
            ll b,y,r;
            cin>>b>>y>>r;
            int i=upper_bound(x+1,x+n+1,y),op=1;
            r-=x[i]-y;
            while (r) {
                if (b>=a[i]) {
                    b+=a[i];
                    a[i]=0;
                } else {
                    op=-op;
                }
                r-=op*(x[i+op]-x[i]);
                i+=op;
            }
            cout<<b<<"\n";
        }
    }
    return 0;
}
