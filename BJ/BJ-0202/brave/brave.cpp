#include<bits/stdc++.h>
#define int long long
using namespace std;

int CASE,T;
int n,q;
int a[500010],x[500010],sum[500010];

struct Segtree{
    struct node{
        int pl,ql,pr,qr;//at least p;add q
        node operator+(const node& t)const{
            node res;
            res.pl=max(pl,t.pl-ql);
            res.ql=ql+t.ql;
            res.pr=max(t.pr,pr-t.qr);
            res.qr=qr+t.qr;
            return res;
        }
    }t[2000010];
    void pushup(int p){
        t[p]=t[p<<1]+t[p<<1|1];
    }
    void build(int p,int l,int r){
        if(l==r){
            t[p]={a[l],a[l],a[l],a[l]};
            return;
        }
        int mid=(l+r)>>1;
        build(p<<1,l,mid);
        build(p<<1|1,mid+1,r);
        pushup(p);
    }
    pair<bool,pair<int,int>> queryl(int p,int l,int r,int ql,int x){
        if(l==r){
            if(t[p].pl<=x) return {1,{t[p].ql,r}};
            else return {0,{0,l-1}};
        }
        if(ql<=l){
            if(t[p].pl<=x) return {1,{t[p].ql,r}};
            else if(t[p<<1].pl<=x){
                int mid=(l+r)>>1;
                x+=t[p<<1].ql;
                auto now=queryl(p<<1|1,mid+1,r,mid+1,x);
                now.second.first+=t[p<<1].ql;
                return now;
            }
            else{
                int mid=(l+r)>>1;
                return queryl(p<<1,l,mid,ql,x);
            }
        }
        int mid=(l+r)>>1;
        if(mid<ql) return queryl(p<<1|1,mid+1,r,ql,x);
        auto lres=queryl(p<<1,l,mid,ql,x);
        if(!lres.first) return lres;
        x+=lres.second.first;
        auto res=queryl(p<<1|1,mid+1,r,mid+1,x);
        res.second.first+=lres.second.first;
        return res;
    }
    pair<bool,pair<int,int>> queryr(int p,int l,int r,int qr,int x){
        if(l==r){
            if(t[p].pr<=x) return {1,{t[p].qr,l}};
            else return {0,{0,r+1}};
        }
        if(r<=qr){
            if(t[p].pr<=x) return {1,{t[p].ql,r}};
            else if(t[p<<1|1].pr<=x){
                int mid=(l+r)>>1;
                x+=t[p<<1|1].qr;
                auto now=queryr(p<<1,l,mid,mid,x);
                now.second.first+=t[p<<1|1].qr;
                return now;
            }
            else{
                int mid=(l+r)>>1;
                return queryr(p<<1|1,mid+1,r,qr,x);
            }
        }
        int mid=(l+r)>>1;
        if(qr<=mid) return queryr(p<<1,l,mid,qr,x);
        auto rres=queryr(p<<1|1,mid+1,r,qr,x);
        if(!rres.first) return rres;
        x+=rres.second.first;
        auto res=queryr(p<<1,l,mid,mid,x);
        res.second.first+=rres.second.first;
        return res;
    }
}seg;

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>CASE>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        seg.build(1,1,n);
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int t=0;
            bool f=1;
            int L=lower_bound(x+1,x+n+1,y)-x-1;
            int R=lower_bound(x+1,x+n+1,y)-x;
            bool flg=1;
            while(t<=r){
                if(f){
                    if(R>n) break;
                    if(!flg) break;
                    flg=0;
                    auto now=seg.queryl(1,1,n,R,b);
                    if(now.first){
                        int nt=t+x[n]-y;
                        if(nt<=r) {
                            b+=now.second.first;
                            break;
                        }
                        int np=upper_bound(x+1,x+n+1,y+(r-t))-x-1;
                        if(np>=R) b+=(sum[np]-sum[R-1]);
                        break;
                    }
                    else if(now.second.second==R-1){
                        f=0;
                        t+=2*(x[R]-y);
                    }
                    else{
                        int np=now.second.second;
                        int nt=t+(x[np+1]-y);
                        if(nt>r){
                            int nnp=upper_bound(x+1,x+n+1,y+(r-t))-x-1;
                            if(nnp>=R) b+=(sum[nnp]-sum[R-1]);
                            break;
                        }
                        b+=now.second.first;
                        nt+=(x[np+1]-y);
                        if(nt>r) break;
                        t+=2*(x[np+1]-y);
                        f=0;
                        flg=1;
                        R=np+1;
                    }
                }
                else{
                    if(L<1) break;
                    auto now=seg.queryr(1,1,n,L,b);
                    if(now.first){
                        int nt=t+y-x[1];
                        if(nt<=r) {
                            b+=now.second.first;
                            break;
                        }
                        int np=lower_bound(x+1,x+n+1,y-(r-t))-x;
                        if(np<=L) b+=(sum[L]-sum[np-1]);
                        break;
                    }
                    else if(now.second.second==L+1){
                        f=1;
                        t+=2*(y-x[L]);
                    }
                    else{
                        int np=now.second.second;
                        int nt=t+(y-x[np-1]);
                        if(nt>r){
                            int nnp=lower_bound(x+1,x+n+1,y-(r-t))-x;
                            if(nnp<=R) b+=(sum[L]-sum[nnp-1]);
                            break;
                        }
                        b+=now.second.first;
                        nt+=(y-x[np-1]);
                        if(nt>r) break;
                        t+=2*(y-x[np-1]);
                        f=1;
                        flg=1;
                        L=np-1;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }

    return 0;
}
