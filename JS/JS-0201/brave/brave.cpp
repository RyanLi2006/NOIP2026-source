#include<bits/stdc++.h>
using namespace std;
#define int long long
struct SegTree{
    int n;
    vector<int> tr;
    SegTree(int n):n(n),tr(4*n+5){}
    void build(int u,int l,int r,const vector<int> &a){
        if(l==r){
            tr[u]=a[l];
            return;
        }
        int mid=(l+r)/2;
        build(u*2,l,mid,a);
        build(u*2+1,mid+1,r,a);
        tr[u]=max(tr[u*2],tr[u*2]+1);
    }
    int qry(int u,int l,int r,int ql,int qr,int val){
        if(qr<l||ql>r||tr[u]<=val) return -1;
        if(l==r) return l;
        int mid=(l+r)/2;
        int res=qry(u*2,l,mid,ql,qr,val);
        return (res==-1)?qry(u*2+1,mid+1,r,ql,qr,val):res;
    }
};
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    if(15<=c&&c<=17){
        while(T--){
            int n,q;
            cin>>n>>q;
            vector<int> a(n+1),x(n+1);
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            auto s=a,d=a;
            for(int i=1;i<=n;i++) s[i]+=s[i-1];
            for(int i=1;i<=n;i++) d[i]-=s[i-1];
            SegTree seg(n);
            seg.build(1,1,n,d);
            auto get=[&](int val)->int{
                return upper_bound(x.begin(),x.end(),val)-x.begin();
            };
            while(q--){
                int att,y,time;
                cin>>att>>y>>time;
                int pos=seg.qry(1,1,n,1,n,att);
                if(pos==1) cout<<att<<' ';
                else if(pos==-1){
                    cout<<att+s[max(get(y+time)-1,0ll)]<<' ';
                }else{
                    if(x[pos]-y<time) cout<<att+s[pos]<<' ';
                    else cout<<att+s[max(0ll,get(y+time)-1)]<<' ';
                }
            }
            cout<<'\n';
        }
        return 0;
    }
    while(T--){
        int n,q;
        cin>>n>>q;
        vector<int> a(n+1),x(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        auto s=a;
        x[0]=-2e9;
        for(int i=1;i<=n;i++) s[i]+=s[i-1];
        auto get=[&](int val)->int{
            return upper_bound(x.begin(),x.end(),val)-x.begin();
        };
        auto sum=[&](int l,int r){
            return (l<r)?s[r]-s[l-1]:0ll;
        };
        while(q--){
            int att,y,time;
            cin>>att>>y>>time;
            if(y>x[n]){
                cout<<att<<' ';
                continue;
            }
            int now=get(y),ks=n+1,ke=0,ok=1;
            while(time>0&&ok){
                ok=0;
                if(time>0){
                    int fail=max(ke+1,now);
                    for(;fail<=n&&time>0;fail++){
                        time-=abs(x[fail]-y);
                        if(time<0) break;
                        y=x[fail];
                        if(att<a[fail]) break;
                        att+=a[fail]; 
                    }
                    if(fail>max(ke+1,now)) ks=min(ks,now),ke=max(ke,fail-1),ok=1;
                    if(ks==3){
                        cout<<fail<<' '<<now<<'\n';
                    }
                    if(fail>n) break;
                    now=fail;
                }
                if(time>0){
                    int fail=min(ks-1,now-1);
                    for(;fail>=1&&time>0;fail--){
                        time-=abs(y-x[fail]);
                        if(time<0) break;
                        y=x[fail];
                        if(att<a[fail]) break;
                        att+=a[fail]; 
                    }
                    if(fail<min(ks-1,now-1)) ks=min(ks,fail+1),ke=max(ke,now-1),ok=1;
                    if(fail<1) break;
                    now=fail;
                }
            }
            cout<<att<<' ';
        }
        cout<<'\n';
    }
}
//remember check long long