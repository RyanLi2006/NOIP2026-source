#include<bits/stdc++.h>
#define OpenFile(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
#define CloseFile fclose(stdin),fclose(stdout)
#define rep(x,y,z) for(int x=(y);x<=(z);++x)
#define per(x,y,z) for(int x=(y);x>=(x);--x)
#define int long long
#define N 500005
#define getchar getchar_unlocked
using namespace std;
int get(int ans=0,int x=0){
    char ch=getchar();
    while(ch>57||ch<48)x|=ch=='-',ch=getchar();
    while(ch>=48&&ch<=57)ans=(ans<<3)+(ans<<1)+ch-48,ch=getchar();
    return x?-ans:ans;
}int c,T,n,Q,a[N],x[N],sum[N];
namespace P1{
    int le(int t){
        int l=1,r=n+1;
        while(l<r){
            int mid=(l+r)>>1;
            if(x[mid]>=t)r=mid;
            else l=mid+1;
        }return l;
    }void solve(){
        rep(i,1,n)a[i]=get(),sum[i]=sum[i-1]+a[i];
        rep(i,1,n)x[i]=get();
        rep(_,1,Q){
            int b=get(),y=get(),t=get(),L=le(y),R=L,pos=L,f=1;
            if(L==n+1){printf("%lld ",b);continue;}
            t-=x[L]-y;
            if(a[L]>b)f=0,t-=x[L]-x[L-1],--L,--R;
            if(a[L]>b||t<0){printf("%lld ",b);continue;}
            while(1){
                int lL=L,lR=R;
                if(f){
                    while(R<n&&x[R+1]-x[R]<=t&&sum[R]-sum[L-1]+b>a[R+1])++R,t-=x[R+1]-x[R];
                    if(R>=n||t<=x[R+1]-x[R])break;
                    f=0;t-=x[R]-x[L];
                    if(t<=0)break;
                }if(!f){
                    while(L>1&&x[L]-x[L-1]<=t&&sum[R]-sum[L-1]+b>a[L-1])--L,t-=x[L]-x[L-1];
                    if(L<=1||t<=x[L]-x[L-1])break;
                    f=1;t-=x[R]-x[L];
                    if(t<=0)break;
                }if(f){
                    while(R<n&&x[R+1]-x[R]<=t&&sum[R]-sum[L-1]+b>a[R+1])++R,t-=x[R+1]-x[R];
                    if(R>=n||t<=x[R+1]-x[R])break;
                    f=0;t-=x[R]-x[L];
                    if(t<=0)break;
                }if(!f){
                    while(L>1&&x[L]-x[L-1]<=t&&sum[R]-sum[L-1]+b>a[L-1])--L,t-=x[L]-x[L-1];
                    if(L<=1||t<=x[L]-x[L-1])break;
                    f=1;t-=x[R]-x[L];
                    if(t<=0)break;
                }if(lL==L&&lR==R)break;
            }printf("%lld ",sum[R]-sum[L-1]+b);
        }puts("");
    }
}namespace P2{
    int mx[N];
    void solve(){
        rep(i,1,n)a[i]=get(),sum[i]=sum[i-1]+a[i];
        rep(i,1,n)x[i]=get(),mx[i]=-0x3f3f3f3f;
        rep(i,1,n)mx[i]=max(mx[i-1],a[i]-sum[i-1]);
        rep(_,1,Q){
            int b=get(),y=get(),t=get(),l=0,r=n;
            while(l<r){
                int mid=(l+r+1)>>1;
                if(b>=mx[mid]&&t>=x[mid]-y)l=mid;
                else r=mid-1;
            }printf("%lld ",b+sum[l]);
        }puts("");
    }
}signed main(){
    OpenFile(brave);
    c=get(),T=get();
    rep(_,1,T){
        n=get(),Q=get();
        if(c!=15&&c!=16&&c!=17)P1::solve();
        else P2::solve();
    }return CloseFile,0;
}
