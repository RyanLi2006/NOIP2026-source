#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,p,a[5010],mod=1e9+7,ans;
ll qpow(int p,int k){
    ll a=p,ans=1;
    while(k>0){
        if(k%2==1){
            ans*=a;
            ans%=mod;
        }
        a=a*a;
        a%=mod;
        k/=2;
    }
    return ans;
}
int d[5010],num[5010];

void dfs(int now,bool aa){
    if(now==n+1){
        int s=0;
        for(int i=1;i<=n;i++){
            s+=d[i];
        }
        ans+=qpow(p,s);
        ans%=mod;
        return ;
    }
    if(num[now]!=0){
        d[now]=now;
        num[d[now]]++;
        dfs(now+1,0);
        num[d[now]]--;
        return ;
    }
    if(a[now]!=now && num[now]==0){
        d[now]=a[now];
        dfs(now+1,1);
    }
    if(d[now-1]>now && a[now]!=now){
        d[now]=now;
        num[now]++;
        dfs(now+1,0);
        num[now]--;

    }
    if(d[now-1]==0){
        for(int i=now;i<=n;i++){
            if(i!=a[now]){
                d[now]=i;
                num[i]++;
                dfs(now+1,0);
                num[i]--;
            }
        }
    }else{
        for(int i=d[now-1];i<=n;i++){
            if(i!=a[now] || (a[now]==now && now==i)){
                d[now]=i;
                num[i]++;
                dfs(now+1,0);
                num[i]--;
            }
        }
    }
    return;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        ans=0;
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(n<=16){
            d[0]=1;
            dfs(1,0);
        }else{
            for(int i=1;i<=n*n;i++){
                ans+=qpow(p,i);
                ans%=mod;
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}

