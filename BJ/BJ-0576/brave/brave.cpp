#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+10, L = 20;
int c,T,n,q,a[N],x[N],st[N][L+1],st2[N][L+1],sum[N],lg[N];
inline void init() {
    for(int i=1;i<=n;i++)
        st[i][0]=a[i]-sum[i-1];
    for(int j=1;j<=L;j++)
        for(int i=1;i+(1<<j)-1<=n;i++)
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    for(int i=1;i<=n;i++)
        st2[i][0]=a[i]+sum[i];
    for(int j=1;j<=L;j++)
        for(int i=1;i+(1<<j)-1<=n;i++)
            st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
}
inline int get1(int l,int r) {
    int k=lg[r-l+1];
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
inline int get2(int l,int r) {
    int k=lg[r-l+1];
    return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
inline int findt(int p,int k,int op) {
    if(op==1) {
        int l=p,r=n,ans=n+1,mid;
        while(l<=r) {
            mid=l+r>>1;
            if(get1(p,mid)>k) {
                r=mid-1;
                ans=min(ans,mid);
            } else l=mid+1;
        }
        if(ans==n+1) return -1;
        else return ans;
    }
    else {
        int l=1,r=p,ans=0,mid;
        while(l<=r) {
            mid=l+r>>1;
            if(get2(mid,p)>k) {
                l=mid+1;
                ans=max(ans,mid);
            } else r=mid-1;
        }
        if(ans==0) return -1;
        else return ans;
    }
}
struct tfj { int d,t; }; // luogu_tfj_typhoon
inline tfj tw(int p,int d,int t,int op) {
    if(t>=abs(p-d)) return {d,t-abs(p-d)};
    if(op==1) return {p+t,0};
    else return {p-t,0};
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    lg[0]=lg[1]=0;
    for(int i=2;i<=500000;i++)
        lg[i]=lg[i/2]+1;
    while(T--) {
        cin>>n>>q;
        for(int i=1;i<=n;i++) {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
            cin>>x[i];
        init();
        for(int z=1;z<=q;z++) {
            int b,y,t;
            cin>>b>>y>>t;
            if(y>x[n]) {
                cout<<b;
                if(z!=q) cout<<' ';
                continue;
            }
            int k=lower_bound(x+1,x+1+n,y)-x;
            int l=k-1,r=k,op=1,p=y,ttt=b,tttt=t;
            bool nol=0,nor=0;
            // cout<<k<<'\n';
            while(1) {
                int tb=b;
                if(op==1) {
                    int tr=r;
                    r=findt(r,b-sum[r-1],1);
                    // cout<<"r "<<r<<'\n';
                    if(r==-1) {
                        tfj tmp = tw(p,x[n],t,1);
                        int d=tmp.d;
                        // cout<<p<<' '<<d<<'\n';
                        if(d==x[n]) b+=sum[n]-sum[tr-1];
                        else {
                            int now=upper_bound(x+1,x+1+n,d)-x-1;
                            b+=sum[now]-sum[tr-1];
                        }
                        // cout<<"I find you: "<<t<<'\n';
                        break;
                    }
                    tfj tmp = tw(p,x[r],t,1);
                    int d=tmp.d;
                    t=tmp.t;
                    if(d!=x[r]) {
                        int now=upper_bound(x+1,x+1+n,d)-x-1;
                        b+=sum[now]-sum[tr-1];
                        // cout<<"I find you: "<<t<<'\n';
                        break;
                    }
                    b+=sum[r-1]-sum[tr-1];
                    // cout<<b<<' '<<"debug "<<r<<' '<<tr<<' '<<sum[r-1]-sum[tr-1]<<' '<<t<<'\n';
                    p=x[r];
                    if(r==tr) nor=1;
                    else nol=nor=0;
                    op=2;
                } else {
                    int tl=l;
                    l=findt(l,b+sum[l],2);
                    // cout<<"l "<<l<<'\n';
                    if(l==-1) {
                        tfj tmp = tw(p,x[1],t,2);
                        int d=tmp.d;
                        if(d==x[1]) b+=sum[tl];
                        else {
                            int now=lower_bound(x+1,x+1+n,d)-x;
                            // cout<<"I find you: "<<t<<'\n';
                            // cout<<"I find you!\n"<<tl<<' '<<now<<' '<<d<<'\n';
                            b+=sum[tl]-sum[now-1];
                        }
                        break;
                    }
                    tfj tmp = tw(p,x[l],t,2);
                    int d=tmp.d;
                    t=tmp.t;
                    if(d!=x[l]) {
                        int now=lower_bound(x+1,x+1+n,d)-x;
                        b+=sum[tl]-sum[now-1];
                        // cout<<"I find you: "<<t<<'\n';
                        break;
                    }
                    b+=sum[tl]-sum[l];
                    p=x[l];
                    if(l==tl) nol=1;
                    else nol=nor=0;
                    op=1;
                }
                // cout<<t<<' '<<b<<'\n';
                // cout<<p<<"\n\n";
                if(nor && nol) {
                    // cout<<"I find you: "<<t<<'\n';
                    break;
                }
            }
            // cout<<ttt<<' '<<y<<' '<<tttt<<'\n';
            // for(int i=1;i<=n;i++)
            //     cout<<x[i]<<' ';
            // cout<<'\n';
            // for(int i=1;i<=n;i++)
            //     cout<<a[i]<<' ';
            // cout<<'\n';
            cout<<b;
            if(z!=q) cout<<' ';
        }
        cout<<"\n";
    }
    return 0;
}