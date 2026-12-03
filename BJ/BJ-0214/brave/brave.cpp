#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],z;
ll b,y,r,l,ti,op,fg,fg2,cnt,r0,maxx[N],sum[N],tim[N];
int Check(int x){
    if(15<=x&&x<=17)
        return 3;
    else return 0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
            z++;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        for(int i=1;i<=n;i++) scanf("%d",&x[i]);
        if(Check(c)==3){
            sum[0]=0;maxx[0]=0;tim[1]=0;
            for(int i=1;i<=n;i++){
                sum[i]=sum[i-1]+a[i];
                maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
                if(i==1) continue;
                tim[i]=tim[i-1]+(x[i]-x[i-1]);
            }
            for(int i=1;i<=q;i++){
                scanf("%lld%lld%lld",&b,&y,&ti);
                int m=upper_bound(tim+1,tim+n+1,ti-(x[1]-y))-tim-1;
                int k=upper_bound(maxx+1,maxx+m+1,b)-maxx-1;
                printf("%lld ",b+sum[k]);
            }
            printf("\n");
        }
        else{
            for(int i=1;i<=q;i++){
                scanf("%lld%lld%lld",&b,&y,&ti);op=1;cnt=0;
                r=lower_bound(x+1,x+n+1,y)-x;l=r-1;fg=0;r0=r;
                ti-=x[r]-y;y=x[r];
                while(1){
                    if(op==1){
                        fg2=0;
                        while(r<=n&&b>=a[r]){
                            ti-=x[r]-y;
                            if(ti<0){
                                fg=1;break;
                            }
                            b+=a[r];
                            y=x[r];
                            r++;fg2=1;
                        }
                        if(fg2==0&&r!=r0) break;
                        else if(r==r0&&fg2==0){
                            if(cnt) break;
                            else cnt=1;
                        }
                        if(r>n) break;
                        ti-=y-x[l];
                        if(ti<0) break;
                        y=x[l];op=0;
                    }
                    else if(op==0){
                        fg2=0;
                        while(l>=1&&b>=a[l]){
                            ti-=y-x[l];
                            if(ti<0){
                                fg=1;break;
                            }
                            b+=a[l];
                            y=x[l];
                            l--;fg2=1;
                        }
                        if(fg2==0) break;
                        if(l<1) break;
                        ti-=x[r]-y;
                        if(ti<0) break;
                        y=x[r];op=1;
                    }
                    if(fg) break;
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
    }
    return 0;
}
