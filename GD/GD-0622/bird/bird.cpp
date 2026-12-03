#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=1e9+7;
#define ll long long
ll n,p,ans;
int a[N],b[N];
ll fpow(ll a,int x){
	ll res=1;
	while(x){
		if(x&1)res=res*a%mod;
		x>>=1;
		a=a*a%mod;
	}
	return res;
}
bool js[N];
void dfs(int x){
	if(x>n){
		int d=0;
		for(int i=1; i<=n; i++)js[i]=0;
		for(int i=1; i<=n; i++){
			if(b[i]!=a[i])
				for(int j=min(i,b[i]); j<=max(i,b[i]); j++)js[j]=1;
		}
		for(int i=1; i<=n; i++)
			if(js[i])for(int j=min(i,b[i]); j<=max(i,b[i]); j++)js[j]=1;
		for(int i=1; i<=n; i++){
			d+=b[i];
			if(b[i]==a[i]&&!js[i])continue;
			if(b[i]==0)return ;
			for(int k=b[i]; k<i; k++){
				if(b[k]>=i)return ;
			}
		}
		ans+=fpow(p,d),ans%=mod;
		return ;
	}
	for(int i=0; i<=n; i++)b[x]=i,dfs(x+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		scanf("%lld%lld",&n,&p);
		for(int i=1; i<=n; i++)scanf("%d",&a[i]);
		ans=0,dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
5
1 2 3 4 5 6 
1 1 1 1 1 1 



*/
