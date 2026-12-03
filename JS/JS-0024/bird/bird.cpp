#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
#define N 50005
using namespace std;
int n,P,f[1000000];
struct Ty{int x[10];}X;
int made(Ty u){
    int res=0;
    for(int i=1;i<=n;i++)res=res*10+u.x[i];
    return res;
}
Ty broke(int u){
    Ty res;
    for(int i=n;i>=1;i--){
        res.x[i]=u%10;
        u=u/10;
    }
    return res;
}
int mpow(int a,int p){
    int res=1;
    while(p){
        if(p&1)res=res*a%mod;
        a=a*a%mod;
        p=p/2;
    }
    return res;
}
void solve(int u){
    f[u]=1;
    Ty res=broke(u);
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int k=i;k<=j;k++){
                Ty to=res;
                for(int l=i;l<=j;l++)to.x[l]=k;
                if(!f[made(to)])solve(made(to));
            }
        }
    }
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&P);
        for(int i=1;i<=n;i++)scanf("%lld",&X.x[i]);
        int s=made(X);
        solve(s);
        int tot=mpow(10,n),ans=0;
        for(int i=0;i<=tot;i++)if(f[i]){
            Ty res=broke(i);
            int summ=0;
            for(int j=1;j<=n;j++)summ+=res.x[j];
            ans=(ans+mpow(P,summ))%mod;
            f[i]=0;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
//Igunareo ver.

//That's the end of the dream.