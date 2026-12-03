#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;

int cid;
int n,Q;
ll a[N],x[N],s[N];
ll f[19][N],g[19][N];
ll qf(int l,int r) {
    int lg=__lg(r-l+1);
    return min(f[lg][l],f[lg][r-(1<<lg)+1]);
}
ll qg(int l,int r) {
    int lg=__lg(r-l+1);
    return min(g[lg][l],g[lg][r-(1<<lg)+1]);
}
void Main() {
    cin>>n>>Q;
    for(int i=1;i<=n;++i) {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;++i) {
        cin>>x[i];
    }
    for(int i=1;i<=n;++i) {
        f[0][i]=s[i-1]-a[i];
        g[0][i]=-a[i]-s[i];
    }
    for(int i=1;i<=__lg(n);++i) {
        for(int j=1;j<=n-(1<<i)+1;++j) {
            f[i][j]=min(f[i-1][j],f[i-1][j+(1<<i-1)]);
            g[i][j]=min(g[i-1][j],g[i-1][j+(1<<i-1)]);
        }
    }
    for(int i=1;i<=Q;++i){ 
        ll b,y,p;
        cin>>b>>y>>p;
        int l=lower_bound(x+1,x+1+n,y)-x-1;
        int r=lower_bound(x+1,x+1+n,y)-x;
        int o=0;
        while(1) {
            if(l>=1 && r<=n && b+s[r-1]-s[l]<a[l] && b+s[r-1]-s[l]<a[r]) break;
            if(o==0) {
                if(r>n) break;
                if(x[r]-y>p) break;
                if(b+s[r-1]-s[l]<a[r]) {
                    p-=x[r]-y;
                    y=x[r];
                    o^=1;
                    continue;
                }
                int L=r,R=n,res=0;
                while(L<=R) {
                    int mid=(L+R)>>1;
                    if(x[mid]-y<=p && -b+s[l]<=qf(r,mid)) res=mid,L=mid+1;
                    else R=mid-1;
                }
                p-=x[res]-y;
                y=x[res];
                r=res+1;
            }
            else {
                if(l<1) break;
                if(y-x[l]>p) break;
                if(b+s[r-1]-s[l]<a[l]) {
                    p-=y-x[l];
                    y=x[l];
                    o^=1;
                    continue;
                }
                int L=1,R=l,res=0;
                while(L<=R) {
                    int mid=(L+R)>>1;
                    if(y-x[mid]<=p && -b-s[r-1]<=qg(mid,l)) res=mid,R=mid-1;
                    else L=mid+1;
                }
                p-=y-x[res];
                y=x[res];
                l=res-1;
            }
        }
        cout<<b+s[r-1]-s[l]<<' ';
    }
    cout<<'\n';
}
int main(){ 
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin>>cid>>t;
    while(t--) Main();
}