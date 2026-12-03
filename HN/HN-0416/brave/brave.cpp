#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define N 501114
#define ls p<<1
#define rs p<<1|1
int T,n,q,a[N],pre[N],x[N];
struct stu{int l,r,s,maxl,maxr;}t[N<<2];
inline void pushup(int p){
    t[p].s=t[ls].s+t[rs].s;
    t[p].maxl=max(t[ls].maxl,t[rs].maxl-t[ls].s);
    t[p].maxr=max(t[rs].maxr,t[ls].maxr-t[rs].s);
}
void build(int p,int l,int r){
    t[p].l=l;t[p].r=r;
    if(l==r){t[p].s=t[p].maxl=t[p].maxr=a[l];return;}
    int mid=(l+r)>>1;
    build(ls,l,mid);build(rs,mid+1,r);
    pushup(p);
}
int bl(int p,int x,int val){
    if(t[p].r<=x){
        if(t[p].l==t[p].r){
            if(val<t[p].s)return -1;
            return t[p].l;
        }
        if(val<t[rs].maxr)return bl(rs,x,val);
        else{
            int tp=bl(ls,x,val+t[rs].s);
            if(tp==-1)return t[rs].l;
            return tp;
        }
    }
    if(x<=t[ls].r)return bl(ls,x,val);
    int tmp=bl(rs,x,val);
    if(tmp==t[rs].l){
        int nx=bl(ls,x,val+pre[x]-pre[t[ls].r]);
        if(nx==-1)return tmp;
        return nx;
    }
    return tmp;
}
int br(int p,int x,int val){
    if(t[p].l>=x){
        if(t[p].l==t[p].r){
            if(val<t[p].s)return -1;
            return t[p].l;
        }
        if(val<t[ls].maxl)return br(ls,x,val);
        else{
            int tp=br(rs,x,val+t[ls].s);
            if(tp==-1)return t[ls].r;
            return tp;
        }
    }
    if(x>=t[rs].l)return br(rs,x,val);
    int tmp=br(ls,x,val);
    if(tmp==t[ls].r){
        int nx=br(rs,x,val+pre[t[ls].r]-pre[x-1]);
        if(nx==-1)return tmp;
        return nx;
    }
    return tmp;
}
#undef ls
#undef rs
void solve(){
    cin>>n>>q;
    rep(i,1,n)cin>>a[i],pre[i]=pre[i-1]+a[i];rep(i,1,n)cin>>x[i];
    build(1,1,n);
    x[n+1]=x[n];x[0]=x[1];
    while(q--){
        int val,px,tim;
        cin>>val>>px>>tim;
        int fp=lower_bound(x+1,x+n+1,px)-x;
        if(fp==n+1){
            cout<<val;
            if(q)cout<<' ';
            continue;
        }
        int op=0,le=fp-1,ri=fp,nw=px;
        bool ople=0,opri=0;
        while(tim){
            if(ople&&opri)break;
            if(op==0){
                if(ri==n+1)break;
                int tmp=br(1,ri,val);
                if(tmp==-1){
                    opri=1;
                    int ttim=min(tim,x[ri]-nw);
                    if(ttim==x[ri]-nw){nw=x[ri];tim-=ttim;op^=1;continue;}
                    break;
                }
                opri=0;
                int ttim=min(tim,x[tmp+1]-nw);
                if(ttim==x[tmp+1]-nw){nw=x[tmp+1];val+=pre[tmp]-pre[ri-1];ri=tmp+1;}
                else{
                    nw+=ttim;
                    if(nw<x[ri])break;
                    int pri=ri;ri=upper_bound(x+1,x+n+1,nw)-x-1;
                    val+=pre[ri]-pre[pri-1];
                    break;
                }
                if(tmp==n)break;
                tim-=ttim;op^=1;
            }
            else{
                if(!le)break;
                int tmp=bl(1,le,val);
                if(tmp==-1){
                    ople=1;
                    int ttim=min(tim,nw-x[le]);
                    if(ttim==nw-x[le]){nw=x[le];tim-=ttim;op^=1;continue;}
                    break;
                }
                ople=0;
                int ttim=min(tim,nw-x[tmp-1]);
                if(ttim==nw-x[tmp-1]){nw=x[tmp-1];val+=pre[le]-pre[tmp-1];le=tmp-1;}
                else{
                    nw-=ttim;
                    if(nw>x[le])break;
                    int ple=le,le=lower_bound(x+1,x+n+1,nw)-x;
                    val+=pre[ple]-pre[le-1];
                    break;
                }
                if(tmp==1)break;
                tim-=ttim;op^=1;
            }
        }
        cout<<val;
        if(q)cout<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>T>>T;while(T--)solve();
}