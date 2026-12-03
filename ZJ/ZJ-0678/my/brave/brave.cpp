#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
using namespace std;
using ll=long long;
constexpr int N=5e5+5,LN=20;
int n,q,p[N];ll a[N],s[N];
ll mxl[LN][N],mxr[LN][N];
inline ll askl(int l,int r){int x=__lg(r-l+1);return max(mxl[x][l],mxl[x][r-(1<<x)+1]);}
inline ll askr(int l,int r){int x=__lg(r-l+1);return max(mxr[x][l],mxr[x][r-(1<<x)+1]);}
inline ll ask(ll w,int x,ll t){
    int r=lower_bound(p+1,p+n+1,x)-p,l=r-1;bool dir=0;
    int ls0=-n,ls1=-n;
    while(1){
        if(dir){
            if(!l||x-p[l]>t)break;
            int mv=l+1,L=lower_bound(p+1,p+n+1,x-t)-p,R=l;
            while(L<=R){
                int mid=L+R>>1;
                if(askl(mid,l)<=w+s[l])mv=mid,R=mid-1;else L=mid+1;
            }
            if(mv<=l)w+=s[l]-s[mv-1],t-=x-p[mv],x=p[mv],l=mv-1;
            if(!l||x-p[l]>t)break;t-=x-p[l],x=p[l],dir^=1;
        }
        else{
            if(r==n+1||p[r]-x>t)break;
            int mv=r-1,L=r,R=upper_bound(p+1,p+n+1,x+t)-p-1;
            while(L<=R){
                int mid=L+R>>1;
                if(askr(r,mid)<=w-s[r-1])mv=mid,L=mid+1;else R=mid-1;
            }
            if(mv>=r)w+=s[mv]-s[r-1],t-=p[mv]-x,x=p[mv],r=mv+1;
            if(r==n+1||p[r]-x>t)break;t-=p[r]-x,x=p[r],dir^=1;
        }
        if(ls0==r-l)break;ls0=ls1,ls1=r-l;
    }
    return w;
}
void slv(){
    cin>>n>>q;rep(i,1,n)cin>>a[i];rep(i,1,n)cin>>p[i];
    s[0]=0;rep(i,1,n)s[i]=s[i-1]+a[i];s[n+1]=s[n];rep(i,1,n)mxl[0][i]=a[i]+s[i],mxr[0][i]=a[i]-s[i-1];
    rep(i,1,__lg(n))rep(j,1,n-(1<<i)+1)mxl[i][j]=max(mxl[i-1][j],mxl[i-1][j+(1<<i-1)]),mxr[i][j]=max(mxr[i-1][j],mxr[i-1][j+(1<<i-1)]);
    while(q--){
        int b,y;ll r;cin>>b>>y>>r;
        cout<<ask(b,y,r)<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin)-freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int csi,T;cin>>csi>>T;while(T--)slv();
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static brave.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined brave.cpp -o %;size %;time ./%
*/