#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e5+5;
LL a[N],x[N],n,q,b,y,r;
LL check(LL cur,LL sum,LL p,LL d,LL w){
    if(cur==0||cur==n+1) return w;
    if(d==0){
        if(w>=a[cur]){
            if(sum+x[cur]-p<=r){
                check(cur+1,sum+x[cur]-p,x[cur],0,w+a[cur]);
            }
            else return w;
        }
        else{
            if(w<a[cur-1]) return w;
            else check(cur-1,sum+x[cur]-p,x[cur],1,w);
        }
    }
    else{
        if(w>=a[cur]){
            if(sum+p-x[cur]<=r){
                check(cur-1,sum+p-x[cur],x[cur],1,w+a[cur]);
            }
            else return w;
        }
        else{
            if(w<a[cur+1]) return w;
            else check(cur+1,sum+p-x[cur],x[cur],0,w);
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    LL c,T;
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(LL i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(LL i=1;i<=n;i++) scanf("%lld",&x[i]);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            LL p=0;
            for(LL i=1;i<=n;i++){
                if(x[i]>y){
                    p=i;
                    break;
                }
            }
            if(p==0){
                printf("%lld ",b);
                continue;
            }
            cout<<check(p,0,y,0,b)<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
