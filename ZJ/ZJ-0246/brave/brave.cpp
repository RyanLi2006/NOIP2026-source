#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+500;
int c,T,n,q,a[maxn],p[maxn],sum[maxn],mx,lim[maxn],st[maxn][21],Log[maxn];
int query(int l,int r){
    int k=Log[r-l+1]-1;
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&q),mx=0;
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i],mx=max(a[i],mx);
        for(int i=1;i<=n;i++)scanf("%lld",&p[i]);
        p[0]=-1e18,p[n+1]=1e18;
        if(15<=c&&c<=17){
            lim[1]=a[1];
            for(int i=2;i<=n;i++)
                lim[i]=max(lim[i-1],a[i]-sum[i-1]);
            lim[n+1]=1e18;
            while(q--){
                int aa,pos,t;
                scanf("%lld%lld%lld",&aa,&pos,&t),pos+=t;
                printf("%lld",aa+sum[min(upper_bound(p+1,p+1+n,pos)-p-1,upper_bound(lim+1,lim+1+n,aa)-lim-1)]);
                if(q)putchar(' ');
            }printf("\n");
        }else if(c<=12){
            while(q--){
                int aa,pos,t,l,r,op=1;
                scanf("%lld%lld%lld",&aa,&pos,&t);
                if(pos>p[n]){printf("%lld",aa);if(q)putchar(' ');continue;}
                r=lower_bound(p+1,p+1+n,pos)-p,l=r-1,t-=p[r]-pos;
                if(t<0){printf("%lld",aa);if(q)putchar(' ');continue;}
                while(true){
                    if(t<0)break;
                    if(1<=l&&r<=n&&aa<a[l]&&aa<a[r])break;
                    if(aa>=mx){
                        if(op==1){
                            int k=p[r]+t;
                            if(k>=p[n])aa+=sum[n]-sum[r-1];
                            else aa+=sum[upper_bound(p+1,p+1+n,k)-p-1]-sum[r-1];
                        }else if(op==-1){
                            int k=p[l]-t;
                            if(k<=p[1])aa+=sum[l];
                            else aa+=sum[l]-sum[lower_bound(p+1,p+1+n,k)-p-1];
                        }break;
                    }
                    if(op==1){
                        if(aa>=a[r]){
                            aa+=a[r];
                            if(r==n)break;
                            t-=p[r+1]-p[r],r++;
                        }else op=-1,t-=p[r]-p[l];
                    }else if(op==-1){
                        if(aa>=a[l]){
                            aa+=a[l];
                            if(l==1)break;
                            t-=p[l]-p[l-1],l--;
                        }else op=1,t-=p[r]-p[l];
                    }
                }printf("%lld",aa);if(q)putchar(' ');
            }printf("\n");
        }else{
            for(int i=1;i<=n;i++)st[i][0]=a[i],Log[i]=Log[i>>1]+1;
            for(int j=1;j<=20;j++)
                for(int i=1;i+(1<<j)-1<=n;i++)
                    st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
            while(q--){
                int aa,pos,t,l,r,op=1;
                scanf("%lld%lld%lld",&aa,&pos,&t);
                if(pos>p[n]){printf("%lld",aa);if(q)putchar(' ');continue;}
                r=lower_bound(p+1,p+1+n,pos)-p,l=r-1,t-=p[r]-pos;
                if(t<0){printf("%lld",aa);if(q)putchar(' ');continue;}
                while(true){
                    if(t<0)break;
                    if(1<=l&&r<=n&&aa<a[l]&&aa<a[r])break;
                    if(aa>=mx){
                        if(op==1){
                            int k=p[r]+t;
                            if(k>=p[n])aa+=sum[n]-sum[r-1];
                            else aa+=sum[upper_bound(p+1,p+1+n,k)-p-1]-sum[r-1];
                        }else if(op==-1){
                            int k=p[l]-t;
                            if(k<=p[1])aa+=sum[l];
                            else aa+=sum[l]-sum[lower_bound(p+1,p+1+n,k)-p-1];
                        }break;
                    }
                    if(op==1){
                        if(aa>=a[r]){
                            int L=r,R=n,mid;
                            while(L<R){
                                mid=(L+R+1)>>1;
                                if(p[mid]-p[r]<=t&&query(r,mid)<=aa+sum[L]-sum[r-1])L=mid;
                                else R=mid-1;
                            }aa+=sum[L]-sum[r-1],t-=p[L+1]-p[r],r=L+1;
                            if(L==n)break;
                        }else op=-1,t-=p[r]-p[l];
                    }else if(op==-1){
                        if(aa>=a[l]){
                            int L=1,R=l,mid;
                            while(L<R){
                                mid=(L+R)>>1;
                                if(p[l]-p[mid]<=t&&query(mid,l)<=aa+sum[l]-sum[R-1])R=mid;
                                else L=mid+1;
                            }aa+=sum[l]-sum[L-1],t-=p[l]-p[L-1],l=L-1;
                            if(L==n)break;
                        }else op=1,t-=p[r]-p[l];
                    }
                }printf("%lld",aa);if(q)putchar(' ');
            }printf("\n");
        }
        
    }
    return 0;
}