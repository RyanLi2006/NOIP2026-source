#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5050,mod=1e9+7;
int c,t,n,p,a[maxn],ans,b[maxn],now[maxn],k;
set<int>s;
queue<int>q;
int power(int x,int y){
    int sum=1;
    while(y){
        if(y&1)sum=sum*x%mod;
        x=x*x%mod,y>>=1;
    }return sum;
}
int get(int x){
    int sum=0;
    while(x)sum+=x%100-1,x/=100;
    return power(p,sum);
}
int ha(){
    int sum=0;
    // printf("now:");
    // for(int i=1;i<=n;i++)printf("%lld ",now[i]);
    // printf("\n");
    for(int i=1;i<=n;i++)sum=sum*100+now[i]+1;
    return sum;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&p),s.clear(),ans=k=0;
        while(!q.empty())q.pop();
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]),k=k*100+a[i]+1;
        s.insert(k),q.push(k);
        while(!q.empty()){
            int x=q.front();q.pop();
            for(int i=n;i;i--)b[i]=x%100-1,x/=100;
            for(int i=1;i<=n;i++)
                for(int l=1;l<=i;l++)
                    for(int r=i;r<=n;r++){
                        for(int j=1;j<=n;j++)now[j]=b[j];
                        for(int j=l;j<=r;j++)now[j]=i;
                        int now_ha=ha();
                        if(s.find(now_ha)==s.end())s.insert(now_ha),q.push(now_ha);
                    }
        }for(int x:s)ans=(ans+get(x))%mod;
        printf("%lld\n",ans);
    }
    return 0;
}