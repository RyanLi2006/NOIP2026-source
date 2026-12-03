#include<bits/stdc++.h>
#define int long long
#define re register
using namespace std;
const int N=5e5;
int c,T,n,Q,a[N+5],e[N+5],x[N+5],sum[N+5],b,y,t;
namespace S1 {
    inline int getL(int X) {
        int l=0,r=n;
        while(l<r) {
            int mid=(l+r+1)>>1;
            if(x[mid]<X) l=mid;
            else r=mid-1;
        }
        return l;
    }
    inline int getR(int X) {
        int l=1,r=n+1;
        while(l<r) {
            int mid=(l+r)>>1;
            if(x[mid]>X) r=mid;
            else l=mid+1;
        }
        return l;
    }
    void solve() {
        cin>>n>>Q;
        for(re int i=1;i<=n;i++) cin>>a[i];
        for(re int i=1;i<=n;i++) cin>>x[i];
        x[0]=(int)-2e9;
        x[n+1]=(int)2e9;
        a[0]=a[n+1]=0ll;
        while(Q--) {
            cin>>b>>y>>t;
            int L=getL(y),R=getR(y);
            int op=1;
            for(re int cur=0;cur<=t;) {
                if(a[L]>b&&a[R]>b) break;
                //cerr<<cur<<" ";
                if(op) {
                    if(R==n+1||cur+x[R]-y>t) break;
                    cur+=x[R]-y;
                    y=x[R];
                    if(a[R]<=b) {
                        b+=a[R];
                        R++;
                    } else {
                        op^=1;
                    }
                } else {
                    if(L==0||cur+y-x[L]>t) break;
                    cur+=y-x[L];
                    y=x[L];
                    if(a[L]<=b) {
                        b+=a[L];
                        L--;
                    } else {
                        op^=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
        return ;
    }
}
namespace S2 {
    inline int getL(int X) {
        int l=0,r=n;
        while(l<r) {
            int mid=(l+r+1)>>1;
            if(x[mid]<X) l=mid;
            else r=mid-1;
        }
        return l;
    }
    inline int getR(int X) {
        int l=1,r=n+1;
        while(l<r) {
            int mid=(l+r)>>1;
            if(x[mid]>X) r=mid;
            else l=mid+1;
        }
        return l;
    }
    void solve() {
        cin>>n>>Q;
        for(re int i=1;i<=n;i++) cin>>a[i];
        sum[0]=0;
        for(re int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        for(re int i=1;i<=n;i++) cin>>x[i];
        x[0]=(int)-2e9;
        x[n+1]=(int)2e9;
        a[0]=a[n+1]=0ll;
        while(Q--) {
            cin>>b>>y>>t;
            int L=getL(y),R=getR(y);
            int op=1;
            for(re int cur=0;cur<=t;) {
                if(b>=30) {
                    if(op==1) {
                        int l=R-1,r=n;
                        while(l<r) {
                            int mid=(l+r+1)>>1;
                            if(cur+x[mid]-y<=t) l=mid;
                            else r=mid-1;
                        }
                        if(l==R-1) break;
                        else {
                            b+=(sum[l]-sum[R-1]);
                            break;
                        }
                    } else {
                        int l=1,r=L+1;
                        while(l<r) {
                            int mid=(l+r)>>1;
                            if(cur+y-x[mid]<=t) r=mid;
                            else l=mid+1;
                        }
                        if(l==L+1) break;
                        else {
                            b+=(sum[L]-sum[l-1]);
                            break;
                        }
                    }
                }
                if(a[L]>b&&a[R]>b) break;
                //cerr<<cur<<" ";
                if(op) {
                    if(R==n+1||cur+x[R]-y>t) break;
                    cur+=x[R]-y;
                    y=x[R];
                    if(a[R]<=b) {
                        b+=a[R];
                        R++;
                    } else {
                        op^=1;
                    }
                } else {
                    if(L==0||cur+y-x[L]>t) break;
                    cur+=y-x[L];
                    y=x[L];
                    if(a[L]<=b) {
                        b+=a[L];
                        L--;
                    } else {
                        op^=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
        return ;
    }
}
namespace S3 {
    void solve() {
        cin>>n>>Q;
        for(re int i=1;i<=n;i++) cin>>a[i];
        sum[0]=0;
        for(re int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        for(re int i=1;i<=n;i++) cin>>x[i];
        e[0]=0ll;
        for(re int i=1;i<=n;i++) e[i]=max(e[i-1],a[i]-sum[i-1]);
        while(Q--) {
            cin>>b>>y>>t;
            int l=0,r=n;
            while(l<r) {
                int mid=(l+r+1)>>1;
                if(b>=e[mid]) l=mid;
                else r=mid-1;
            }
            x[0]=y;
            r=l,l=0;
            while(l<r) {
                int mid=(l+r+1)>>1;
                if(x[mid]-y<=t) l=mid;
                else r=mid-1;
            }
            b+=sum[l];
            cout<<b<<" ";
        }
        cout<<"\n";
        return ;
    }
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    if(c>=10&&c<=12) while(T--) S2::solve();
    else if(c>=15&&c<=17) while(T--) S3::solve();
    else while(T--) S1::solve();
    return 0;
}
