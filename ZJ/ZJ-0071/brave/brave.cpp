#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define pb push_back
#define pii pair<int,int>
#define ft first
#define sc second
#define fr(i,l,r) for(int i=l;i<=r;i++)
#define gr(i,r,l) for(int i=r;i>=l;i--)
#define int long long
inline int read(){
    char ch=gc();int x=0;bool fg=0;
    while(!isdigit(ch)) fg^=(ch=='-'),ch=gc();
    while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch-'0'),ch=gc();
    return fg?~(x-1):x;
}
const int N=5e5+10,M=65,inf=1e17;
int T,n,q,a[N],sum[N],id[N];
int tl[M][N],tr[M][N],lp,rp;
int cal(int l,int r){
    if(l>r) return 0;
    if(lp==-1) return lp=l,rp=r,sum[r]-sum[l-1];
    int as=0;if(rp<=r) as+=sum[r]-sum[rp],rp=r;
    if(lp>=l) as+=sum[lp-1]-sum[l-1],lp=l; return as;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    T=read(),T=read();
    while(T--){
        n=read(),q=read(),a[0]=a[n+1]=id[n+1]=inf,id[0]=-inf;
        fr(i,1,n) a[i]=read(),sum[i]=sum[i-1]+a[i];
        sum[n+1]=sum[n]+a[n+1];
        fr(i,1,n) id[i]=read();
        fr(i,1,n+1) fr(j,0,60){
            if((1ll<<j)<a[i-1]) tl[j][i]=i-1;
            else tl[j][i]=tl[j][i-1];
        }
        fr(i,0,60) tr[i][n+1]=n+1;
        gr(i,n,1) fr(j,0,60){
            if((1ll<<j)<a[i+1]) tr[j][i]=i+1;
            else tr[j][i]=tr[j][i+1];
        }
        fr(o,1,q){
            int vl=read(),ip=read(),t=read();
            if(ip>id[n]){printf("%lld ",vl);continue;}
            int k=0,tp=1,iq=lower_bound(id+1,id+n+1,ip)-id;
            t-=id[iq]-ip,ip=iq,lp=rp=-1;
            if(t<0){printf("%lld ",vl);continue;}
            if(a[iq]<=vl) vl+=cal(iq,iq); else tp^=1;
            while(k<60&&(1ll<<k+1)<=vl) k++;
            while(true){
                if(lp!=-1&&a[lp-1]>vl&&a[rp+1]>vl) break;
                if(tp&&(ip==n+1||(a[ip]>vl&&a[ip+1]>vl))) break;
                if(!tp&&(ip==0||(a[ip]>vl&&a[ip-1]>vl))) break;
                int to=tp?tr[k][ip]:tl[k][ip];
                int len=abs(id[to]-id[ip]);
                if(len>t){
                    if(tp){
                        int l=ip+1,r=to,mid;
                        while(l<=r){
                            mid=l+r>>1;
                            if(id[mid]-id[ip]<=t)
                                vl+=cal(ip+1,mid),l=mid+1;
                            else r=mid-1;
                        }
                    }
                    else{
                        int l=to,r=ip-1,mid;
                        while(l<=r){
                            mid=l+r>>1;
                            if(id[ip]-id[mid]<=t)
                                vl+=cal(mid,ip-1),r=mid-1;
                            else l=mid+1;
                        }
                    }
                    break;
                }
                t-=len,vl+=tp?cal(ip+1,to-1):cal(to+1,ip-1),ip=to;
                if(a[to]>vl) tp^=1;
                else vl+=cal(to,to);
                while(k<60&&(1ll<<k+1)<=vl) k++;
            }
            printf("%lld ",vl);
        }
        printf("\n");
    }
    return 0;
}