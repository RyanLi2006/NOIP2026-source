#include <bits/stdc++.h>
using namespace std;

using ui  = unsigned;
using ll  = long long;
using ull = unsigned long long;
using ld  = long double;
#define rep(i, l, r) for(int i = (l); i <= (r); ++i)
#define per(i, l, r) for(int i = (l); i >= (r); --i)
#define repn(i, n)   for(int i =  0 ; i <  (n); ++i)
#define SIZ(x) (int((x).size()))
#define ALL(x) (x).begin(), (x).end()
#define fir first
#define sec second

constexpr int N = 5e5+5;

int tc,n,q;
ll a[N],x[N],s[N];
int st[20][N];

void solve() {
    cin>>n>>q;
    rep(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i],st[0][i]=a[i];
    rep(j,1,19)rep(i,1,n-(1<<j)+1)st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
    rep(i,1,n)cin>>x[i];
    while(q--){
        ll b,y,t;cin>>b>>y>>t;
        int d=1,r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
        while(true){
            if(1<=l&&r<=n&&b<a[l]&&b<a[r])break;
            if(d==1){
                if(r==n+1)break;
                if(t<x[r]-y)break;t-=x[r]-y,y=x[r];
                if(b<a[r]){d=-1;continue;}
                int p=r;per(h,19,0){
                    int q=p+(1<<h);
                    if(q<=n&&st[h][p+1]<=b&&x[q]-y<=t)p=q;
                }
                b+=s[p]-s[r-1],t-=x[p]-y,y=x[p],r=p+1;
            }else{
                if(l==0)break;
                if(t<y-x[l])break;t-=y-x[l],y=x[l];
                if(b<a[l]){d=1;continue;}
                int p=l;per(h,19,0){
                    int q=p-(1<<h);
                    if(q>=1&&st[h][q]<=b&&y-x[q]<=t)p=q;
                }
                b+=s[l]-s[p-1],t-=y-x[p],y=x[p],l=p-1;
            }
        }
        cout<<b<<" \n"[!q];
    }
}

signed main() {
    freopen("brave.in",  "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> tc >> T;
    while (T --> 0) solve();
    return 0;
}
