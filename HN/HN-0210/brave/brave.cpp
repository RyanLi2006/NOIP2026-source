#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005]={0},x[500005]={0},b,r,y,ji,step,ans,k,p,po=1;
long long fen(long long s){
    long long lt=1,rt=n;
    while (lt<=rt){
        long long mid=((lt-rt)/2)+rt;
        if (s<x[mid]){
            rt=mid-1;
        }
        else if (s>x[mid]){
            lt=mid+1;
        }
        else{
            return mid;
        }
    }
    return lt;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while (t--){
        scanf("%lld%lld",&n,&q);
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        for (long long i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for (long long i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for (long long i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&r);
            p=1;
            ans=b;
            if (y<x[1]){
                ji=1;
            }
            else if (y>x[n]){
                cout<<ans;
                continue;
            }
            else{
                ji=fen(y);
            }
            k=ji-1;
            while (1){
                if (ans>=a[ji]){
                    if (r<abs(x[ji]-y)){
                        break;
                    }
                    ans+=a[ji];
                    ji+=p;
                    if (ji<=0 || ji>n){
                        break;
                    }
                }
                else{
                    step=abs(x[ji]-y)-1;
                    if (r<=2*step){
                        break;
                    }
                    r-=step;
                    y=x[ji]-1;
                    int qwq=ji;
                    ji=k;
                    k=qwq;
                    p*=-1;
                    if (a[ji]>ans){
                        break;
                    }
                }
            }
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
