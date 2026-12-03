#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
long long c,T,n,p,a[5010],ans;
int l[10],r[10],x[800][10],m,vis[10],y[10];
set<int> s;
long long qpow(long long a,long long n){
    long long ans=1;
    while(n>0){
        if(n%2==1)ans=ans*a%mod;
        a=a*a%mod;
        n/=2;
    }
    return ans;
}
void dfs2(int t){
    if(t>n){
        m++;
        for(int i=1;i<=n;i++)
            x[m][i]=y[i];
        return;
    }
    for(int i=1;i<=n;i++)
        if(vis[i]==0){
            y[t]=i;
            vis[i]=1;
            dfs2(t+1);
            vis[i]=0;
        }
}
void dfs(int t){
    if(t>n){
        for(int i=1;i<=m;i++){
            int c[10];
            for(int j=1;j<=n;j++)c[j]=a[j];
            for(int j=1;j<=n;j++)
                for(int k=l[x[i][j]];k<=r[x[i][j]];k++)
                    c[k]=x[i][j];
            int ans=c[1];
            for(int i=2;i<=n;i++)
                ans=ans*10+c[i];
            s.insert(ans);            
        }
        return;
    }
    for(int i=1;i<=t;i++)
        for(int j=t;j<=n;j++){
            l[t]=i;r[t]=j;
            dfs(t+1);
        }
    l[t]=t+1;r[t]=t;dfs(t+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    if(c<=2){
        while(T--){
            scanf("%lld%lld",&n,&p);
            for(int i=1;i<=n;i++)
                scanf("%lld",&a[i]);
            m=0;
            dfs2(1);
            s.clear();
            dfs(1);
            ans=0;
            for(auto num : s){
                int tmp=0;
                while(num>0){
                    tmp+=num%10;
                    num/=10;
                }
                ans=(ans+qpow(p,tmp))%mod;
            }
            printf("%lld\n",ans);
        }
        return 0;
    }
    return 0;
}