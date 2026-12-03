#include<bits/stdc++.h>
using namespace std;
const long long maxn=5e3+3,maxn2=maxn*maxn,x=1e9+7;
long long c,t,n,p,a1[maxn],ans,m[maxn2];
long long f(long long k){
    if(m[k]!=0){
        return m[k];
    }
    long long res=1,w=p;
    while(k!=0){
        if(k%2==1)
            res*=w;
        w*=w;
        k/=2;
        w%=x;
        res%=x;
    }
    m[k]=res;
    return res;
}
void dp(long long i,long long s){
    if(i==n+1){
        ans+=f(s);
        ans%=x;
        return ;
    }
    long long a2[maxn];
    for(long long j=1;j<=n;j++){
        a2[j]=a1[j];
    }
    dp(i+1,s);
    for(long long l=i;l>0;l--){
        if(a1[l]==i)
            continue;
        a1[l]=i;
        s=s+a1[l]-a2[l];
        for(long long r=i+1;r<=n;r++){
            if(a1[r]==i)
                continue;
            a1[r]=i;
            s=s+a1[r]-a2[r];
            dp(i+1,s);
        }
        for(long long r=i+1;r<=n;r++){
            s=s-a1[r]+a2[r];
            a1[r]=a2[r];
        }
    }
    for(long long j=i;j>0;j--){
        a1[j]=a2[j];
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&p);long long s=0;
        for(long long i=1;i<=n;i++){
            scanf("%lld",&a1[i]);
            s+=a1[i];
        }
        dp(1,s);
        printf("%lld\n",ans);
        ans=0;
        memset(m,0,sizeof(m));
    }
    return 0;
}