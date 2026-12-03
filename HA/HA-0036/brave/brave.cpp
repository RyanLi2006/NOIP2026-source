//CCF i love you 
//please let my 2log AC!!!
//i love you!!!!!

#include<iostream>
#include<algorithm>
#include<ctime>
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define rep(i,s,t) for(int i=(s),_lim=(t);i<=_lim;i++)
#define dep(i,s,t) for(int i=(s),_lim=(t);i>=_lim;i--)
#define int long long
using namespace std;
namespace Time{
    time_t st;
}
int rd(){
    int x=0,f=1;
    char c=getchar();
    for(;!isdigit(c);c=getchar())f=c==45?-1:f;
    for(;isdigit(c);c=getchar())x=x*10+c-48;
    return x*f;
}
void print(int x){
    static int obuf[40],top0;
    if(x<0)putchar(45),x=-x;
    do obuf[top0++]=x%10,x/=10;while(x);
    while(top0)putchar(obuf[--top0]+48);
}
int sub,tt;
#define F(l,r) (queryfmx((l),(r))+sum[(l)-1])
#define G(l,r) (querygmx((l),(r))+sum[(n)]-sum[(r)])
#define max(x,y) ((x)>(y)?(x):(y))
    const int N=5e5+30;
    int n,q,a[N],p[N],sum[N],lg[N];
    int fmx[21][N];
    int queryfmx(int l,int r){
        return max(fmx[lg[r-l+1]][l],fmx[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
    }
    int gmx[21][N];
    int querygmx(int l,int r){
        return max(gmx[lg[r-l+1]][l],gmx[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
    }
    int aya[N];
    void solve(){
        n=rd(),q=rd();
        rep(i,2,n)lg[i]=lg[i>>1]+1;
        rep(i,1,n)a[i]=rd(),sum[i]=sum[i-1]+a[i];
        rep(i,1,n)p[i]=rd();
        rep(i,1,n)fmx[0][i]=a[i]-sum[i-1];
        rep(i,1,n)gmx[0][i]=a[i]-(sum[n]-sum[i]);
        rep(ap,1,lg[n]){
            rep(i,1,n-(1<<ap)+1){
                fmx[ap][i]=max(fmx[ap-1][i],fmx[ap-1][i+(1<<(ap-1))]);
            }
        }
        rep(ap,1,lg[n]){
            rep(i,1,n-(1<<ap)+1){
                gmx[ap][i]=max(gmx[ap-1][i],gmx[ap-1][i+(1<<(ap-1))]);
            }
        }
        rep(i,1,q){
            int b=rd(),cp=rd(),ct=rd();
            if(cp>p[n]){
                aya[i]=b;
                continue;
            }
            int cid=upper_bound(p+1,p+n+1,cp)-p;
            int cl=cid-1,cr=cid,flag=1,res=ct,pos=cp,moli=b;
            while(1){
                if(a[cl]>moli&&a[cr]>moli)break;
                if(flag==1){
                    int l=cr,r=n,ans=n+1;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(F(cr,mid)>moli)ans=mid,r=mid-1;
                        else l=mid+1;
                    }
                    if(ans==n+1){
                        if(pos+res>=p[n]){
                            moli+=sum[n]-sum[cr-1];
                        }
                        else {
                            int ed=upper_bound(p+1,p+n+1,pos+res)-p;
                            if(ed>cr)moli+=sum[ed-1]-sum[cr-1];
                        }
                        break;
                    }
                    if(pos+res<p[ans]){
                        int ed=upper_bound(p+1,p+n+1,pos+res)-p;
                        if(ed>cr)moli+=sum[ed-1]-sum[cr-1];
                        break;
                    }
                    else{
                        moli+=sum[ans-1]-sum[cr-1];
                        res-=p[ans]-pos;
                        pos=p[ans];
                        cr=ans;
                        flag=0;
                    }
                }
                else {
                    int l=1,r=cl,ans=0;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(G(mid,cl)>moli)ans=mid,l=mid+1;
                        else r=mid-1;
                    }
                    if(ans==0){
                        if(pos-res<=p[1]){
                            moli+=sum[cl];
                        }
                        else {
                            int ed=lower_bound(p+1,p+n+1,pos-res)-p;
                            if(ed<=cl)moli+=sum[cl]-sum[ed-1];
                        }
                        break;
                    }
                    if(pos-res>p[ans]){
                        int ed=lower_bound(p+1,p+n+1,pos-res)-p;
                        if(ed<=cl)moli+=sum[cl]-sum[ed-1];
                        break;
                    }
                    else {
                        moli+=sum[cl]-sum[ans];
                        res-=pos-p[ans];
                        pos=p[ans];
                        cl=ans;
                        flag=1;
                    }
                }
            }
            aya[i]=moli;
        }
        rep(i,1,q)print(aya[i]),putchar(32);
        putchar(10);
    }

signed main(){
    #ifndef NATSU
    file("brave");
    #endif
    sub=rd(),tt=rd(),Time::st=clock();
    while(tt--){
        solve();
    }
    #ifdef SAYHERE
    cerr<<"\nTime:"<<(clock()-Time::st)*1000.0/CLOCKS_PER_SEC<<"ms";
    #endif
    return 0;
}