#include<bits/stdc++.h>
using namespace std;

const int maxn=5e5+5;
int c,t,n,q,b,y,L[maxn],R[maxn];
long long r,a[maxn],x[maxn];
long long f[maxn],s[maxn];

int que[maxn],rx=0;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++) scanf("%lld",&x[i]);

        if(c>=15 && c<=17){
            f[0]=0;
            long long sum=0;
            for(int i=1;i<=n;i++){
                if(f[i-1]+sum>=a[i]) f[i]=f[i-1];
                else f[i]=f[i-1]+(a[i]-f[i-1]-sum);
                sum+=a[i];
            }
            while(q--){
                scanf("%d%d%lld",&b,&y,&r);
                int p1=upper_bound(x+1,x+1+n,y+r)-x-1;
                if(y>x[n]) printf("%d ",b);
                else{
                    int tmp=upper_bound(f+1,f+1+n,b)-f-1;
                    printf("%lld ",s[min(p1,tmp)]+b);
                }
            }
            printf("\n");
        }
        else{
            rx=0;
            for(int i=1;i<=n;i++){
                while(rx>=1 && a[que[rx]]<a[i]) rx--;
                if(rx==0) L[i]=0;
                else{
                    int ll=1,rr=rx;
                    while(ll<rr){
                        int mid=(ll+rr+1)/2;
                        if(a[que[mid]]<a[i]) rr=mid-1;
                        else ll=mid;
                    }
                    L[i]=que[ll];
                }
                que[++rx]=i;
            }
            rx=0;
            for(int i=n;i>=1;i--){
                while(rx>=1 && a[que[rx]]<a[i]) rx--;
                if(rx==0) R[i]=n+1;
                else{
                    int ll=1,rr=rx;
                    while(ll<rr){
                        int mid=(ll+rr+1)/2;
                        if(a[que[mid]]<a[i]) rr=mid-1;
                        else ll=mid;
                    }
                    R[i]=que[ll];
                }
                que[++rx]=i;
            }
            while(q--){
                scanf("%d%d%lld",&b,&y,&r);
                long long d=r,w=b;
                int cur=0,fl=0,fr=0,flg=0,pt=0;

                long long pw1=-1e18,pw2=-1e18;
                int p1=lower_bound(x+1,x+1+n,y)-x;
                if(p1==n+1 || x[p1]-y>r) printf("%d ",b),flg=1;
                else{
                    if(b<a[p1]){
                        if(p1==1 || b<a[p1-1] || x[p1]-y+x[p1]-x[p1-1]>r) printf("%d ",b),flg=1;
                        else d=r-(x[p1]-y+x[p1]-x[p1-1]),fl=p1-1,fr=p1-1,cur=p1-1,w=b+a[p1-1],pt=1;
                    }
                    else{
                        d=r-(x[p1]-y),fl=p1,fr=p1,cur=p1,w=b+a[p1],pt=0;
                    }
                }
                if(flg==1) continue;

                while(d>=0){
                    if(pt==0){
                        if(cur==n || x[cur+1]-x[cur]>d) break;
                        if(a[cur+1]>w){
                            if(fl==1) break;
                            pt=1-pt,d-=x[cur+1]-x[cur]+x[cur+1]-x[fl],cur=fl;
                            if(d<0) break;
                        }
                        else{
                            if(R[cur]-1==cur || x[R[cur]-1]-x[cur]>d) d-=x[cur+1]-x[cur],w+=a[cur+1],cur++,fr=max(fr,cur);
                            else d-=x[R[cur]-1]-x[cur],w+=s[R[cur]-1]-s[cur],cur=R[cur]-1,fr=max(fr,cur);
                        }
                    }
                    else{
                        if(cur==1 || x[cur]-x[cur-1]>d) break;
                        if(a[cur-1]>w){
                            if(fr==n) break;
                            pt=1-pt,d-=x[cur]-x[cur-1]+x[fr]-x[cur-1],cur=fr;
                            if(d<0) break;
                        }
                        else{
                            if(L[cur]+1==cur || x[cur]-x[L[cur]+1]>d) d-=x[cur]-x[cur-1],w+=a[cur-1],cur--,fl=min(fl,cur);
                            else d-=x[cur]-x[L[cur]+1],w+=s[cur-1]-s[L[cur]],cur=L[cur]+1,fl=min(fl,cur);
                        }
                    }
                    if((fl==1 || w<a[fl-1]) && (fr==n || w<a[fr+1])) break;
                }
                printf("%lld ",w);
            }
            printf("\n");
        }
    }
    return 0;
}
