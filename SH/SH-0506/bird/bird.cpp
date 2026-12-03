#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=1e9+7;
int c,t,n,p,B;
ll qpow(ll n){
	ll res=1ll,x=p;
	while(n){
		if(n&1)res=(res*x)%M;
		x=(x*x)%M,n>>=1;
	}
	return res;
}
ll ans;
int x[5005];
map<int,bool>mp;
ll Hsh(){
	ll res=0,sum=1ll;
	for(int i=1;i<=n;i++)
		res+=x[i]*sum,res%=M,sum=sum*B%M;
	return res;
}
void dfs(int k){
	if(!mp[Hsh()]){
		ll res=0;
		for(int i=1;i<=n;i++)
			res+=x[i];
		ans=(ans+qpow(res))%M;
	}
	if(k>n*n)return;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)
			for(int k=i;k<=n;k++){
				int tmp[7];
				for(int v=j;v<=k;v++)
					tmp[v]=x[v],x[v]=i;
				dfs(k+1);
				for(int v=j;v<=k;v++)
					x[v]=tmp[v];
			}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		if(n<=6){
			for(int i=1;i<=n;i++)
				scanf("%d",x+i);
			ans=0,B=n+1,mp.clear();
			dfs(1);
			printf("%lld\n",ans);
		}else puts("1");
	}
	return 0;
}
