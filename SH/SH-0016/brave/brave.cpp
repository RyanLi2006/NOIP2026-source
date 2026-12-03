#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=5e5+9;
int n,Q,a[N],pr[N][30],nx[N][30]; LL s[N],x[N];
void solve(){
    scanf("%d%d",&n,&Q);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        s[i]=s[i-1]+a[i];
        memcpy(pr[i],pr[i-1],sizeof(pr[i]));
        for(int j=0;j<30;j++) if(a[i]>=(1<<j)) pr[i][j]=i;
    }
    for(int j=0;j<30;j++) nx[n+1][j]=n+1;
    for(int i=n;i;i--){
        memcpy(nx[i],nx[i+1],sizeof(nx[i+1]));
        for(int j=0;j<30;j++) if(a[i]>=(1<<j)) nx[i][j]=i;
    }
    for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
    LL b,ps,tm; while(Q--){
        scanf("%lld%lld%lld",&b,&ps,&tm); int d=1,l=lower_bound(x+1,x+1+n,ps)-x,r=l-1;
        int k=0,GG=0;
        while(GG<4){
            // printf("%lld %d %d %d %lld %lld\n",b,l,r,d,ps,tm);
            while(k<30&&b>=(1LL<<k+1)) k++;
            if(k==30) break;
            if(d==1){
                int t=nx[r+1][k];
                if(t==n+1||x[t]-ps>tm) break;
                tm-=x[t]-ps;
                if(s[t-1]-s[r]) GG=0;
                else GG++;
                b+=s[t-1]-s[r];
                if(b>=a[t]) b+=a[t],r=t,ps=x[t],GG=0;
                else{
                    d=0,r=t-1,ps=x[t];
                    if(!tm) break;
                    tm--,ps--;
                }
            }
            else{
                int t=pr[l-1][k];
                // printf("pr %d\n",t);
                if(!t||ps-x[t]>tm) break;
                tm-=ps-x[t];
                if(s[l-1]-s[t]) GG=0;
                else GG++;
                b+=s[l-1]-s[t];
                // printf("%lld\n",b);
                if(b>=a[t]) b+=a[t],l=t,ps=x[t],GG=0;
                else{
                    d=1,l=t+1,ps=x[t];
                    if(!tm) break;
                    tm--,ps++;
                }
            }
        }
        if(GG<4&&tm){
            if(d==1) b+=max(0LL,s[upper_bound(x+1,x+1+n,ps+tm)-x-1]-s[r]);
            else b+=max(0LL,s[l-1]-s[lower_bound(x+1,x+1+n,ps-tm)-x-1]);
        }
        printf("%lld ",b);
    } puts("");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int SJQ,T; scanf("%d%d",&SJQ,&T);
    while(T--) solve();
    return 0;
}