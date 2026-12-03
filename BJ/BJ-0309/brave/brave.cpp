#include<bits/stdc++.h>
using namespace std;
const int MAXLEN=5e5+5;
#define int long long
int n,q,C,T,a[MAXLEN],x[MAXLEN],LOG2[MAXLEN],ss[MAXLEN],dp[MAXLEN];
long long s[MAXLEN];

long long getans(int y,long long R,long long g){
    int l=upper_bound(x,x+1+n,y)-x-1;
    int r=l+1;
    long long time=x[r]-y;
    while(1){
        int pr=r;
        while(1){
            //printf("r %d %lld\n",r,time);
            if(time>R) return g;
            if(g>=a[r]) g+=a[r];
            else{
                time+=x[r]-x[l];
                break;
            }
            if(r==n||time>R) return g;
            r++;
            time+=x[r]-x[r-1];
            if(time>R) return g;
        }
        if(time>R) return g;
        while(1){
            if(g>=a[l]) g+=a[l];
            else{
                time+=x[r]-x[l];
                break;
            }
            if(l==1||time>R) return g;
            l--;
            time+=x[l+1]-x[l];
            if(time>R) return g;
        }
        if(time>R||(g<a[l]&&g<a[r])) return g;
    }
}

void solve(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    x[0]=-1e18,x[n+1]=1e18;
    while(q--){
        long long y,R,G;
        scanf("%lld%lld%lld",&y,&R,&G);
        printf("%lld ",getans(R,G,y));
    }
    printf("\n");
    return ;
}

bool check(int ii,int y,int g,int r){
    return dp[ii]>g||(x[ii]>y+r);
}

void solve2(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    s[0]=0,ss[0]=0;
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    x[0]=-1e9,x[n+1]=1e9;
    dp[0]=-1e9;
    for(int i=1;i<=n;i++){
        ss[i]=a[i]-s[i-1];
        dp[i]=max(dp[i-1],ss[i]);
    }
    while(q--){
        int y,G,R;
        scanf("%lld%lld%lld",&G,&y,&R);
        int LL=1,RR=n;
        while(LL<=RR){
            int mid=LL+RR>>1;
            if(check(mid,y,G,R)) RR=mid-1;
            else LL=mid+1;
            //printf("%lld %lld\n",LL,RR);
        }
        printf("%lld ",G+s[RR]);
    //puts("1111");
    }
    printf("\n");
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    if(C>=15&&C<=17){
        while(T--)
            solve2();
        return 0;
    }
    while(T--){
        solve();
    }
    return 0;
}
