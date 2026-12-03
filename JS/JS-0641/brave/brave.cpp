#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ui=unsigned int;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
#define pb push_back
#define fs first
#define sc second
void svsn(){
    int n,q;
    scanf("%d%d",&n,&q);
    vector<ll>a(n+1);
    vector<ll>x(n+1);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    x[0]=-0x3f3f3f3f3f3f3f3f;
    while(q--){
        ll b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        ll nxt=upper_bound(x.begin(),x.end(),y)-x.begin();
        if(nxt>n){
            printf("%lld ",b);
            continue;
        }
        ll pre=nxt-1;
        //try go to next
        if(x[nxt]-y>r){
            printf("%lld ",b);
            continue;
        }
        r-=(x[nxt]-y);
        y=x[nxt];
        bool fx=1,blk=0;
        bool ga=0;
        if(b>=a[nxt]){
            b+=a[nxt];
            nxt++;
            ga=1;
        }else{
            blk=1;
            ga=0;
            fx=0;
        }
        while(1){
            if(fx){
                if(nxt>n||x[nxt]-y>r){
                    printf("%lld ",b);
                    break;
                }
                r-=(x[nxt]-y);
                y=x[nxt];
                if(b>=a[nxt]){
                    b+=a[nxt];
                    nxt++;
                    ga=1;
                }else{
                    if(blk&&(!ga)){
                        printf("%lld ",b);
                        break;
                    }else{
                        blk=1;
                        ga=0;
                        fx=0;
                    }
                }
            }else{
                if(pre<=0||y-x[pre]>r){
                    printf("%lld ",b);
                    break;
                }
                r-=(y-x[pre]);
                y=x[pre];
                if(b>=a[pre]){
                    b+=a[pre];
                    pre--;
                    ga=1;
                }else{
                    if(blk&&(!ga)){
                        printf("%lld ",b);
                        break;
                    }else{
                        blk=1;
                        ga=0;
                        fx=1;
                    }
                }
            }
        }
    }
    puts("");
}
void svb(){
    int n,q;
    scanf("%d%d",&n,&q);
    vector<ll>a(n+1);
    vector<ll>x(n+1);
    vector<ll>pr(n+1);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]),pr[i]=pr[i-1]+a[i];
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    x[0]=-0x3f3f3f3f3f3f3f3f;
    while(q--){
        ll b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        ll nxt=upper_bound(x.begin(),x.end(),y)-x.begin();
        if(nxt>n){
            printf("%lld ",b);
            continue;
        }
        ll pre=nxt-1;
        //try go to next
        if(x[nxt]-y>r){
            printf("%lld ",b);
            continue;
        }
        r-=(x[nxt]-y);
        y=x[nxt];
        bool fx=1,blk=0;
        bool ga=0;
        if(b>=a[nxt]){
            b+=a[nxt];
            nxt++;
            ga=1;
        }else{
            blk=1;
            ga=0;
            fx=0;
        }
        while(1){
            if(b>=30){
                if(fx){
                    ll lst=upper_bound(x.begin(),x.end(),y+r)-x.begin()-1;
                    printf("%lld ",b+max(0ll,pr[lst]-pr[nxt-1]));
                }else{
                    ll lst=lower_bound(x.begin(),x.end(),y-r)-x.begin();
                    printf("%lld ",b+max(0ll,pr[pre]-pr[max(0ll,lst-1)]));
                }
                break;
            }
            if(fx){
                if(nxt>n||x[nxt]-y>r){
                    printf("%lld ",b);
                    break;
                }
                r-=(x[nxt]-y);
                y=x[nxt];
                if(b>=a[nxt]){
                    b+=a[nxt];
                    nxt++;
                    ga=1;
                }else{
                    if(blk&&(!ga)){
                        printf("%lld ",b);
                        break;
                    }else{
                        blk=1;
                        ga=0;
                        fx=0;
                    }
                }
            }else{
                if(pre<=0||y-x[pre]>r){
                    printf("%lld ",b);
                    break;
                }
                r-=(y-x[pre]);
                y=x[pre];
                if(b>=a[pre]){
                    b+=a[pre];
                    pre--;
                    ga=1;
                }else{
                    if(blk&&(!ga)){
                        printf("%lld ",b);
                        break;
                    }else{
                        blk=1;
                        ga=0;
                        fx=1;
                    }
                }
            }
        }
    }
    puts("");
}
void svc(){
    int n,q;
    scanf("%d%d",&n,&q);
    vector<ll>a(n+1);
    vector<ll>x(n+1);
    vector<ll>pr(n+1);
    vector<ll>nd(n+1);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]),pr[i]=pr[i-1]+a[i],nd[i]=max(nd[i-1],a[i]-pr[i-1]);
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    x[0]=-0x3f3f3f3f3f3f3f3f;
    while(q--){
        ll b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        ll lst=upper_bound(nd.begin(),nd.end(),b)-nd.begin()-1;
        ll lp=upper_bound(x.begin(),x.end(),y+r)-x.begin()-1;
        printf("%lld ",pr[min(lst,lp)]+b);
    }
    puts("");
}
void svz(){
    int n,q;
    scanf("%d%d",&n,&q);
    vector<ll>a(n+1);
    vector<ll>x(n+1);
    vector<ll>pr(n+1);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]),pr[i]=pr[i-1]+a[i];
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    x[0]=-0x3f3f3f3f3f3f3f3f;
    while(q--){
        ll b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        printf("%lld ",b);
    }
    puts("");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        if(1<=c&&c<=9)svsn();//solve small n
        else if(10<=c&&c<=12)svb();//solve B
        else if(15<=c&&c<=17)svc();//solve C
        else if(13<=c&&c<=14)svsn();//solve middle n,couldn't get score
        else if(18<=c&&c<=25)svsn();//output init r_j,couldn't get score
    }
}
/*
g++ -g brave.cpp -o brave -O2 -fsanitize=undefined,address
Target: Get 60pts
1 1
6 6
2 1 30 1 1 1
-6 -4 -2 0 2 4
29 -7 2
29 -7 3
29 -7 4
28 -7 1000
29 -7 1000
30 -7 1000
*/
