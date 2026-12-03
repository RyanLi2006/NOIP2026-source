#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e5+5;
int c,t,n,q,y,a[N],mon[N],x[N],x2[N];
long long b,r,pre[N],d[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            pre[i]=pre[i-1]+a[i];
            d[i]=a[i]-pre[i-1];
            //a.push_back(atemp);
        }
        x[0]=-0x3f3f3f3f;
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
            //x.push_back(xtemp);
        }
        while(q--){
            bool f=0;
            scanf("%lld%d%lld",&b,&y,&r);
            if(y<x[1]){
                int p=n+1;
                for(int i=1;i<=n;i++){
                    if(d[i]>b){
                        p=i;
                        break;
                    }
                }
                //int p=upper_bound(d+1,d+1+n,b)-d;
                p--;
                if(x[p]-y<=r) printf("%lld ",b+pre[p]);
                else{
                    int p2=upper_bound(x+1,x+1+n,r+y)-x;
                    p2--;
                    printf("%lld ",b+pre[p2]);
                }
                continue;
            }
            int p=lower_bound(x+1,x+1+n,y)-x;
            if(p<1 || p>n){
                printf("%lld ",b);
                continue;
            }
            for(int i=1;i<=n;i++) mon[i]=a[i],x2[i]=x[i];
            //for(int i:mon) printf("%d\n",i);
            int cur=n;
            while(r){
                if(f){
                    if(b>=mon[p]){
                        if(r<abs(x2[p]-y)) break;
                        b+=mon[p];
                        r-=abs(x2[p]-y);
                        y=x2[p];
                        if(p==1) break;
                        cur--;
                        for(int i=p;i<=cur;i++) mon[i]=mon[i+1],x2[i]=x2[i+1];
                        //auto t=p;
                        p--;
                        //mon.erase(t);
                    }else{
                        if(p==cur || r<abs(x2[p]-y)) break;
                        r-=abs(x2[p]-y);
                        y=x2[p];
                        f=0;
                        p++;
                    }
                }else{
                    if(b>=mon[p]){
                        if(r<abs(x2[p]-y)) break;
                        b+=mon[p];
                        r-=abs(x2[p]-y);
                        y=x2[p];
                        if(p==cur) break;
                        cur--;
                        for(int i=p;i<=cur;i++) mon[i]=mon[i+1],x2[i]=x2[i+1];
                        //auto t=p;
                        //mon.erase(t);

                    }else{
                        if(p==1 || r<abs(x2[p]-y)) break;
                        r-=abs(x2[p]-y);
                        y=x2[p];
                        f=1;
                        p--;
                    }
                }
                if(b<mon[p] && ((f && (p+1>cur || mon[p+1]>b)) || (!f && (p-1<1 || mon[p-1]>b)))) break;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
