#include <bits/stdc++.h>
using namespace std;
using ll=long long;

const int N=6e5+5;
int n,Q;
ll a[N],x[N];
bitset<N> vis;

int main() {
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T; cin>>C>>T;
    while (T--) {
        cin>>n>>Q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        while (Q--) {
            vis.reset();
            ll b,y,r; cin>>b>>y>>r;
            int i=lower_bound(x+1,x+n+1,y)-x,d=1;
            if (i==n+1) {
                cout<<b<<' ';
                continue;
            }
            int ll=i,rr=i;
            for (;i>=1&&i<=n;i+=d) {
                if (a[ll]>b&&a[rr]>b) break;
                if (r<abs(x[i]-y)) break;
                r-=abs(x[i]-y);
                y=x[i];
                if (vis[i]) continue;
                if (b>=a[i]) {
                    b+=a[i];
                    vis[i]=1;
                    ll=min(ll,i-1);
                    rr=max(rr,i+1);
                } else {
                    d*=-1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
/*
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

const int N=6e5+5;
const ll inf=0x3f3f3f3f3f3f3f3fll;
int n,Q;
ll a[2][N],x[2][N],s[2][N],p[2][N],rp[2][N],ptr[2];

ll solve(ll b,ll y,ll r,bool stat) {
    if (r<0||ptr[stat]==n+1) return 0;
    int l=ptr[stat],i;
    for (i=l;i<=n;i=p[stat][i])
        if (a[stat][i]-s[stat][i-1]+s[stat][l-1]>b||abs(x[stat][i]-y)>r) break;
    if (i==l) return solve(b,y,r-2*abs(y-x[stat][i]),!stat);
    i=rp[stat][i];
    if (abs(y-x[stat][p[stat][i]])>r) {
        int lt=i,rt=p[stat][i]-1,ans=i;
        while (lt<=rt) {
            int mid=(lt+rt)>>1;
            if (abs(y-x[stat][mid])<=r) {
                ans=mid;
                l=mid+1;
            } else {
                r=mid-1;
            }
        }
        return b+s[stat][ans]-s[stat][l-1];
    }
    ptr[stat]=p[stat][i];
    return b+s[stat][p[stat][i]-1]-s[stat][l-1]+solve(b+s[stat][p[stat][i]-1]-s[stat][l-1],y,r-2*abs(y-x[stat][p[stat][i]]),!stat);
}

int main() {
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    //freopen("brave1.in","r",stdin);
    //freopen("brave.out","w",stdout);
    int C,T; cin>>C>>T;
    while (T--) {
        cin>>n>>Q;
        for (int i=1;i<=n;i++) cin>>a[0][i];
        for (int i=1;i<=n;i++) cin>>x[0][i];
        for (int i=1;i<=n;i++) {
            a[1][i]=a[0][n-i+1];
            x[1][i]=x[0][n-i+1];
        }
        for (int i=1;i<=n;i++) {
            s[0][i]=s[0][i-1]+a[0][i];
            s[1][i]=s[1][i-1]+a[1][i];
        }
        a[0][n+1]=a[1][n+1]=x[0][n+1]=x[1][n+1]=inf;
        p[0][n]=p[1][n]=n+1;
        for (int i=n-1;i>=1;i--) {
            int j=i+1;
            while (a[0][j]-s[0][j-1]<a[0][i]-s[0][i-1]) j=p[0][j];
            p[0][i]=j;
            rp[0][j]=i;
            j=i+1;
            while (a[1][j]-s[1][j-1]<a[1][i]-s[1][i-1]) j=p[1][j];
            p[1][i]=j;
            rp[1][j]=i;
        }
        while (Q--) {
            ll b,y,r; cin>>b>>y>>r;
            ptr[0]=lower_bound(x[0]+1,x[0]+n+1,y)-x[0];
            ptr[1]=n-ptr[0]+2;
            cout<<solve(b,y,r,0)<<' ';
        }
        cout<<'\n';
    }
    return 0;
}

Maybe my thought is right?
AFO
I'm a MOer from now on.
Luogu: Fertior_X
*/
