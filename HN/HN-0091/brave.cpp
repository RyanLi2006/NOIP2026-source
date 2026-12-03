#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],vis[N],x[N],sum[N],cha[N];


inline int read(){
    int a=1,b=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') a=-a;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        b=(b<<1)+(b<<3)+(ch^48);
        ch=getchar();
    }
    return a*b;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),T=read();
    if(c<15||c>17){
        while(T--){
            int n=read(),q=read();
            int mx=0;
            for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i],mx=max(mx,a[i]),vis[i]=q+1;
            for(int i=1;i<=n;i++) x[i]=read();
            while(q--){
                int b=read(),y=read(),r=read();
                int now;
                now=upper_bound(x+1,x+n+1,y)-x;
                if(now==n+1||x[now]-y>r) {printf("%lld ",b);continue;}
                int pre=now-1,nxt=now;
                int fx=1;
                r-=(x[now]-y);
                if(b>=a[now]) nxt=now+1,b+=a[now];
                else fx=-fx;
                while(r){
                    if((fx==-1&&pre<=0)||(fx==1&&nxt>n)||r<abs(x[(fx==1)?nxt:pre]-x[now])) break;
                    r-=abs(x[(fx==1)?nxt:pre]-x[now]);
                    if(fx==1) now=nxt;
                    else now=pre;
                    if(b>=mx){
                        if(fx==1){
                            int tmp=upper_bound(x+1,x+n+1,x[now]+r)-x;
                            if(tmp>=now) b+=sum[tmp-1]-sum[now-1];
                        }
                        else{
                            int tmp=lower_bound(x+1,x+n+1,x[now]-r)-x;
                            if(tmp<=now) b+=sum[now]-sum[tmp-1];
                        }
                        break;
                    }
                    if(b>=a[now]){
                        b+=a[now];
                        if(fx==1) nxt++;
                        else pre--;
                    } 
                    else{
                        if(vis[now]==q) break;
                        vis[now]=q;
                        fx=-fx;
                    } 
                }
                printf("%lld ",b);
            }
            puts("");
        }
        return 0;
    }
    while(T--){
        int n=read(),q=read();
        for(int i=1;i<=n;i++) sum[i]=0;
        for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++) cha[i]=a[i]-sum[i-1],cha[i]=max(cha[i-1],cha[i]);
        for(int i=1;i<=n;i++) x[i]=read();
        while(q--){
            int b=read(),y=read(),r=read();
            int tmp=upper_bound(cha+1,cha+n+1,b)-cha;
            if(tmp==1) {printf("%lld ",b);continue;}
            if(x[tmp-1]-y<=r) {printf("%lld ",sum[tmp-1]+b);continue;}
            tmp=upper_bound(x+1,x+n+1,y+r)-x;
            if(tmp==1) {printf("%lld ",b);continue;}
            printf("%lld ",sum[tmp-1]+b);
        }
        puts("");
    }
    return 0;
}