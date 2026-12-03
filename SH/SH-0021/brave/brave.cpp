#include<bits/stdc++.h>
using namespace std;

template<typename T>
void read(T &a){
    a=0;char c;int f=1;
    while(!isdigit(c=getchar()))if(c=='-')f=-1;
    do a=a*10+c-'0';
    while(isdigit(c=getchar()));
    a*=f;
}
int C;
typedef long long ll;
namespace ZZOI{
void init(){

}
int n,q;
const int MAXN=600010;
ll a[MAXN],x[MAXN],sa[MAXN];
ll mx[MAXN<<2];
#define mid (L+R>>1)
void build(int x,int L=1,int R=n){
    if(L==R){
        mx[x]=a[L];
    }else{
        build(x<<1,L,mid);
        build(x<<1|1,mid+1,R);
        mx[x]=max(mx[x<<1],mx[x<<1|1]);
    }
}
int findL(int x,int l,int r,ll v,int L=1,int R=n){
    if(mx[x]<=v)return -1;
    if(l<=L&&R<=r){
        if(L==R)return L;
        if(mx[x<<1|1]>v)return findL(x<<1|1,l,r,v,mid+1,R);
        else return findL(x<<1,l,r,v,L,mid);
    }else{
        int res=-1;
        if(res==-1&&r>mid)res=findL(x<<1|1,l,r,v,mid+1,R);
        if(res==-1&&l<=mid)res=findL(x<<1,l,r,v,L,mid);
        return res;
    }
}
int findR(int x,int l,int r,ll v,int L=1,int R=n){
    if(mx[x]<=v)return -1;
    if(l<=L&&R<=r){
        if(L==R)return L;
        if(mx[x<<1]>v)return findR(x<<1,l,r,v,L,mid);
        else return findR(x<<1|1,l,r,v,mid+1,R);
    }else{
        int res=-1;
        if(res==-1&&l<=mid)res=findR(x<<1,l,r,v,L,mid);
        if(res==-1&&r>mid)res=findR(x<<1|1,l,r,v,mid+1,R);
        return res;
    }
}
#undef mid

void main(){
    read(n),read(q);
    for(int i=1;i<=n;++i)read(a[i]);a[0]=a[n+1]=1e17;
    sa[0]=0;for(int i=1;i<=n;++i)sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;++i)read(x[i]);
    int pos;ll ans,T;
    build(1);
    for(int qq=1;qq<=q;++qq){
        read(ans),read(pos),read(T);
        if(pos>x[n]){
            printf("%lld%c",ans," \n"[q==qq]);
            continue;
        }
        int l,r;
        r=lower_bound(x+1,x+n+1,pos)-x;
        l=r-1;
        T-=(x[r]-pos);
        int fl=0;// 0 is right ; 1 is left
        while(T>=0){
            if(a[l]>ans&&a[r]>ans)break;
            if(fl==0){
                int rtp=findR(1,r,n,ans);
                if(rtp==-1)rtp=n+1;
                if(r<rtp){
                    if(T<x[rtp-1]-x[r])rtp=upper_bound(x+1,x+n+1,x[r]+T)-x-1;
                    if(r<rtp){
                        T-=x[rtp-1]-x[r];
                        ans+=sa[rtp-2]-sa[r-1];
                        r=rtp-1;
                    }
                }
                if(a[r]<=ans){
                    ans+=a[r];
                    if(r==n)break;
                    T-=x[r+1]-x[r];
                    r++;
                }else{
                    fl=1;
                    T-=x[r]-x[l];
                }
            }else{
                int ltp=findL(1,1,l,ans);
                if(ltp==-1)ltp=0;
                if(ltp<l){
                    if(T<x[l]-x[ltp+1])ltp=lower_bound(x+1,x+n+1,x[l]-T)-x;
                    if(ltp<l){
                        T-=x[l]-x[ltp+1];
                        ans+=sa[l]-sa[ltp+1];
                        l=ltp+1;
                    }
                }
                if(a[l]<=ans){
                    ans+=a[l];
                    if(l==1)break;
                    T-=x[l]-x[l-1];
                    l--;
                }else{
                    fl=0;
                    T-=x[r]-x[l];
                }
            }
        }
        printf("%lld%c",ans," \n"[q==qq]);
    }
}
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int T=1;cin>>C>>T;
    while(T--)ZZOI::main();
    // cerr<<(double)clock()/CLOCKS_PER_SEC*1000<<endl;
    return 0;
}