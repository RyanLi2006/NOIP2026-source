#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
long long a[500005],x[500005],f[500005],s[500005],ss[500005];
long long b,y,R;
int d,l,r,cnt,k;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    if(c<=9){
        while(T--){
            scanf("%d%d",&n,&q);
            for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
            for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
            a[0]=a[n+1]=1e18,x[0]=-1e18,x[n+1]=1e18;
            while(q--){
                d=1,cnt=0;
                scanf("%lld%lld%lld",&b,&y,&R);
                int ll=0,rr=n+1,mid;
                while(ll<=rr){
                    mid=(ll+rr)>>1;
                    if(y<x[mid]) r=mid,rr=mid-1;
                    else l=mid,ll=mid+1;
                }
                while(R>0){
                    if(cnt>=2) break;
                    if(d){
                        if(x[r]-y>R||r==n+1){
                            break;
                        }else{
                            R-=x[r]-y,y=x[r];
                            if(b>=a[r]) b+=a[r++],cnt=0;
                            else d^=1,cnt++;
                        }
                    }else{
                        if(y-x[l]>R||l==0){
                            break;
                        }else{
                            R-=y-x[l],y=x[l];
                            if(b>=a[l]) b+=a[l--],cnt=0;
                            else d^=1,cnt++;
                        }
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
    }else if(c>=15&&c<=17){
        while(T--){
            scanf("%d%d",&n,&q);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
                if(f[i-1]+s[i-1]>=a[i]) f[i]=f[i-1];
                else f[i]=a[i]-s[i-1];
                s[i]=s[i-1]+a[i];
            }
            for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
            while(q--){
                scanf("%lld%lld%lld",&b,&y,&R);
                int ll=1,rr=n,mid,res=0;
                while(ll<=rr){
                    mid=(ll+rr)>>1;
                    if(b>=f[mid]&&x[mid]-y<=R) res=mid,ll=mid+1;
                    else rr=mid-1;
                }
                printf("%lld ",b+s[res]);
            }
            printf("\n");
        }
    }else{
        while(T--){
            scanf("%d%d",&n,&q);
            for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];;
            for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
            for(int i=n;i>=1;i--) ss[i]=ss[i+1]+a[i];
            a[0]=a[n+1]=1e18,x[0]=-1e18,x[n+1]=1e18;
            while(q--){
                d=1,cnt=0,k=0;
                scanf("%lld%lld%lld",&b,&y,&R);
                int ll=0,rr=n+1,mid;
                while(ll<=rr){
                    mid=(ll+rr)>>1;
                    if(y<x[mid]) r=mid,rr=mid-1;
                    else l=mid,ll=mid+1;
                }
                while(R>0){
                    if(cnt>=2) break;
                    if(d){
                        if(x[r]-y>R||r==n+1){
                            break;
                        }else{
                            R-=x[r]-y,y=x[r];
                            if(b>=a[r]) k=r,b+=a[r++],cnt=0;
                            else d^=1,cnt++;
                        }
                    }else{
                        if(y-x[l]>R||l==0){
                            break;
                        }else{
                            R-=y-x[l],y=x[l];
                            if(b>=a[l]) k=l,b+=a[l--],cnt=0;
                            else d^=1,cnt++;
                        }
                    }
                    if(b>=30) break;
                }
                if(b<30){
                    printf("%lld ",b);
                    continue;
                }
                if(d){
                    int ll=k,rr=n,mid,res=k;
                    while(ll<=rr){
                        mid=(ll+rr)/2;
                        if(x[mid]-x[k]<=R) res=mid,ll=mid+1;
                        else rr=mid-1;
                    }
                    printf("%lld ",b+s[res]-s[k]);
                }else{
                    int ll=1,rr=k,mid,res=k;
                    while(ll<=rr){
                        mid=(ll+rr)>>1;
                        if(x[k]-x[mid]<=R) res=mid,rr=mid-1;
                        else ll=mid+1;
                    }
                    printf("%lld ",b+ss[res]-ss[k]);
                }
            }
            printf("\n");
        }
    }
    return 0;
}
