#include<bits/stdc++.h>
#define int long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
using namespace std;
const int N=6e5+10;
const int INF=1e18;
int n,q,a[N],X[N],p[N],m,v[N],t[N<<2],s[N];
void pushup(int x){t[x]=min(t[ls(x)],t[rs(x)]);}
void build(int x,int L=1,int R=m){
    t[x]=INF;
    if(L==R)return;
    int mid=(L+R)>>1;
    build(ls(x),L,mid);build(rs(x),mid+1,R);
}
void upd(int x,int pos,int val,int L=1,int R=m){
    if(L==R){t[x]=val;return;}
    int mid=(L+R)>>1;
    if(pos<=mid)upd(ls(x),pos,val,L,mid);
    else upd(rs(x),pos,val,mid+1,R);
    pushup(x);
}
int qry(int x,int l,int r,int L=1,int R=m){
    if(l<=L&&R<=r)return t[x];
    int mid=(L+R)>>1,res=INF;
    if(l<=mid)res=min(res,qry(ls(x),l,r,L,mid));
    if(mid<r)res=min(res,qry(rs(x),l,r,mid+1,R));
    return res;
}
void SOLVE(){
    int b,y,r;cin>>b>>y>>r;
    int L=-1,R=-1;
    R=upper_bound(X+1,X+1+n,y)-X;
    L=R-1;
    int SL=0,SR=0,cur=y,tim=0,ans=b;
    while(1){
        if(R>n && tim<=r){
            cout<<ans<<' ';
            return;
        }
        SL=L,SR=R;
        while(R<=n){
            tim+=X[R]-cur;cur=X[R];
            if(b<a[R])break;
            b+=a[R];
            if(tim<=r)ans=b;
            else{
                cout<<ans<<' ';
                return;
            }
            ++R;
        }
        if(R>n && tim<=r){
            cout<<ans<<' ';
            return;
        }
        if(L<1 && tim<=r){
            cout<<ans<<' ';
            return;
        }
        while(L>=1){
            tim+=cur-X[L];cur=X[L];
            if(b<a[L])break;
            b+=a[L];
            if(tim<=r)ans=b;
            else{
                cout<<ans<<' ';
                return;
            }
            --L;
        }
        if(L<1 && tim<=r){
            cout<<ans<<' ';
            return;
        }
        if(L==SL && R==SR){
            break;
        }
    }
    cout<<ans<<' ';
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i)cin>>a[i];
    for(int i=1;i<=n;++i)cin>>X[i];
    while(q--){
        SOLVE();
    }
    cout<<'\n';
    for(int i=1;i<=n;++i)a[i]=X[i]=0;
}
void solveC(){
    int R=-1;
    cin>>n>>q;
    for(int i=1;i<=n;++i)cin>>a[i];
    for(int i=1;i<=n;++i)cin>>X[i];
    for(int i=1;i<=n;++i){
        v[i]=a[i]-s[i-1];s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;++i)p[i]=v[i];
    sort(p+1,p+1+n);
    m=unique(p+1,p+1+n)-p-1;
    for(int i=1;i<=n;++i)v[i]=lower_bound(p+1,p+1+m,v[i])-p;
    build(1);
    for(int i=1;i<=n;++i)upd(1,v[i],i);
    while(q--){
        int b,y,r;cin>>b>>y>>r;
        R=upper_bound(X+1,X+1+n,y+r)-X-1;
        int pos=upper_bound(p+1,p+1+m,b)-p;
        int Z=qry(1,pos,m);
        if(Z==INF)Z=n+1;
        --Z;
        R=min(R,Z);
        cout<<b+s[R]<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    int C,T;cin>>C>>T;
    if(C>=15 && C<=17)while(T--)solveC();
    else while(T--)solve();
    return 0;
}
/*
15 1
5 1
1 4 4 5 1
1 2 3 4 5
1 0 2
*/