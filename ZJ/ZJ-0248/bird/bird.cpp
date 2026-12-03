#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+10;
const ll MOD=1e9+7;
int c,t,n,a[N];
ll p;
ll fpow(ll x,int q){
    ll ans=1;
    while(q){
        if(q&1)(ans*=x)%=MOD;
        q>>=1;
        (x*=x)%=MOD;
    }
    return ans;
}
ll inv(ll x){
    return fpow(x,MOD-2);
}
ll s[N],l,r,mini;
void dfs(int la,int num,ll sum){
//	printf("%d ",la);
    if(num==n+1){
        s[sum]++;
        l=min(l,sum),r=max(r,sum);
//        printf("sum:%d\n",sum);
        return;
    }
    if(la>num-1&&a[num-1]!=la){
    	for(int i=la;i<=n;i++){
    		dfs(i,num+1,sum+i);
		}
	}
    else{
		int pre=mini;
		if(a[num]<mini){
			dfs(a[num],num+1,sum+a[num]);
		}
        for(int i=mini;i<=n;i++){
        	if(i==a[num]&&a[num]>num)mini=num+1;
        	dfs(i,num+1,sum+i);
        	mini=pre;
		}
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%lld",&n,&p);
        l=N,r=0,mini=1;
        memset(s,0,sizeof(s));
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        dfs(0,1,0);
        ll ans=0;
        for(int i=l;i<=r;i++){
            ans+=(s[i]*fpow(p,i))%MOD;
            ans%=MOD;
//            printf("s[%d]:%d\n",i,s[i]);
        }
        printf("%lld\n",ans);
    }
    return 0;
}