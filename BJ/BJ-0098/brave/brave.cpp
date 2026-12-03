#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);i++)
#define rf(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
#define pt printf
#define LL long long 
#define FRE(f) auto ff1=freopen(f".in","r",stdin),ff2=freopen(f".out","w",stdout);
#ifdef DB
void db(){}
void db(auto a,auto...b){cout<<a<<",";db(b...);}
#define Z(x...) {pt("\t%s = ",#x);db(x);pt("\n");}
#define ZZ(x,l,r) {pt("\t%s = ",#x);fr(IT,l,r)cout<<x[IT]<<" ";pt("\n");}
#else
#define Z(...)
#define ZZ(...)
#define assert(...)
#endif
mt19937 gen(random_device{}());
#define int LL
const int N=5e5+10,L=__lg(N);//
int n,a[N],x[N],s[N],c[N],d[N];
int sc[L+1][N],sd[L+1][N];
void build(int (&st)[L+1][N],int*a){    
    fr(i,1,n)st[0][i]=a[i];
    fr(l,1,L){
        fr(i,1,n-(1<<l)+1){
            st[l][i]=max(st[l-1][i],st[l-1][i+(1<<l-1)]);
        }
    }
}
int qmax(int (&st)[L+1][N],int l,int r){
    assert(l<=r);
    int g=__lg(r-l+1);
    return max(st[g][l],st[g][r-(1<<g)+1]);
}
int calc_(int,int,int,int,int);
int calc(int b,int y,int t,int L,int R){
    if(1<=L&&R<=n){
        if(b<a[L]&&b<a[R])return b;
    }
    Z("f",b,y,t,L,R);
    int l=lower_bound(x+1,x+n+1,y)-x;
    int r=upper_bound(x+1,x+n+1,y+t)-x-1;
    if(l<R)l=R;
    if(l>r)return b;
    t-=(x[l]-y);
    auto findb=[&](){
        int W=b-s[l-1];
        int L=l,R=n,ret=l-1;
        while(L<=R){
            int md=(L+R)/2;
            if(W>=qmax(sc,l,md)){
                ret=md;
                L=md+1;
            }else{
                R=md-1;
            }
        }
        return ret+1;
    };
    auto findt=[&](){
        return upper_bound(x+1,x+n+1,t+x[l])-x;
    };
    int p=findb();
    int pp=findt();
    assert(l<=p);
    Z(p,pp);
    if(pp<=p){
        return b+s[pp-1]-s[l-1];
    }
    b+=s[p-1]-s[l-1];
    t-=(x[p]-x[l]);
    assert(t>=0);
    t-=(x[p]-y);//back to y
    assert(R==0||x[R]<=x[p]);
    return calc_(b,y,t,L,p);
}
int calc_(int b,int y,int t,int L,int R){
    Z("r",b,y,t,L,R);
    int l=lower_bound(x+1,x+n+1,y-t)-x;
    int r=upper_bound(x+1,x+n+1,y)-x-1;
    if(r>L)r=L;
    if(l>r)return b;
    assert(x[r]<y);
    t-=(y-x[r]);
    auto findbb=[&](){
        int W=b+s[r];
        int L=1,R=r,ret=r+1;
        while(L<=R){
            int md=(L+R)/2;
            if(W>=qmax(sd,md,r)){
                ret=md;
                R=md-1;
            }else{
                L=md+1;
            }
        }
        return ret-1;
    };
    auto findtt=[&](){
        int l=1,R=r-1,ret=r;
        while(l<=R){
            int md=(l+R)/2;
            if(x[md]>=x[r]-t){
                ret=md;
                R=md-1;
            }else{
                l=md+1;
            }
        }
        return ret-1;
    };
    int p=findbb();
    int pp=findtt();
    Z("r",p,pp);
    if(p<=pp){
        return b+s[r]-s[pp];
    }
    b+=s[r]-s[p];
    t-=(x[r]-x[p]);
    assert(t>=0);
    Z(b,y,t,R);
    assert(L==n+1||x[p]<=x[L]);
    t-=(y-x[p]);
    return calc(b,y,t,p,R);
}
void so(){
    int q;
    cin>>n>>q;
    fr(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i],c[i]=a[i]-s[i-1],d[i]=a[i]+s[i];
    build(sc,c);build(sd,d);
    fr(i,1,n)cin>>x[i];
    fr(_,1,q){
        int b,y,t;
        cin>>b>>y>>t;
        int ret=calc(b,y,t,n+1,0);
        pt("%lld ",ret);   
    }pt("\n");
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)so();    
    return 0;
}
FRE("brave");