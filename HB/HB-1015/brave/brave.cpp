#include<bits/stdc++.h>
using namespace std;

#define int long long
const int INF=1e18;
const int N=5e5+5;

int c,t;
int n,q,a[N],x[N],val[N],pre[N];
unordered_map<int,int> mp,tp;

void slt_A(){
    mp.clear();
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++){
        mp[x[i]]=a[i];
    }
    while(q--){
        int b,y,r,f=1;
        cin>>b>>y>>r;
        tp=mp;
        for(int t=1;t<=r;t++){
            int nw=y+f;
            if(mp[nw]!=0){
                if(b>=mp[nw]) b+=tp[nw],tp[nw]=0,y=nw;
                else f=-1;
            }else y=nw;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

#define lc (p<<1)
#define rc (p<<1|1)
#define mid (l+r>>1)

int mn[N<<2];

void up(int p){
    mn[p]=min(mn[lc],mn[rc]);
}

void build(int p,int l,int r){
    if(l==r){
        mn[p]=INF;
        return;
    }
    build(lc,l,mid);
    build(rc,mid+1,r);
}

void update(int p,int l,int r,int x,int k){
    if(l==r){
        mn[p]=min(mn[p],k);
        return;
    }
    if(x<=mid) update(lc,l,mid,x,k);
    if(x>mid) update(rc,mid+1,r,x,k);
    up(p);
}
void update(int x,int k){
    update(1,1,n,x,k);
}

int query(int p,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return mn[p];
    }
    int res=INF;
    if(ql<=mid) res=min(res,query(lc,l,mid,ql,qr));
    if(qr>mid) res=min(res,query(rc,mid+1,r,ql,qr));
    return res;
}
int query(int x){
    return query(1,1,n,x,n);
}

void slt_C(){
    cin>>n>>q;
    memset(val,0,sizeof(val));
    memset(pre,0,sizeof(pre));
    for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];

    vector<int> w;
    for(int i=1;i<=n;i++) val[i]=a[i]-pre[i-1],w.push_back(val[i]);
    sort(w.begin(),w.end());
    w.erase(unique(w.begin(),w.end()));

    build(1,1,n);
    for(int i=1;i<=n;i++){
        val[i]=lower_bound(w.begin(),w.end(),val[i])-w.begin();
        update(val[i],i);
    }

    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        int tb=lower_bound(w.begin(),w.end(),b)-w.begin();
        int lim=min(query(tb+1),n-1);
        int pos=min(x[lim],y+r);
        int posid=upper_bound(x+1,x+1+n,pos)-x-1;
        cout<<pre[posid]+b<<' ';
    }
    cout<<'\n';
}

void slt_D(){

}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>t;
    if(c==1||c==2||c==4||c==5||c==6){
        while(t--) slt_A();
    }else if(c==15||c==16||c==17){
        while(t--) slt_C();
    }
}