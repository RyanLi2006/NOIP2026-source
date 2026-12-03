#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N=5005,mod=1e9+7;

ll sub,T,n,p,ans,a[N],b[N];

ll read(){
	ll x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=x*10+ch-48;ch=getchar();}
	return x*f;
}

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		b>>=1;a=a*a%mod;
	}
	return res;
}

void dfs(ll dep,ll sum){
	if(dep>n){ans=(ans+qpow(p,sum))%mod;return;}
	ll st=(a[dep]==0)?0:1;
	for(ll i=max(st,b[dep-1]);i<=n;++i){
		b[dep]=i;
		dfs(dep+1,sum+i); 
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	sub=read(),T=read();while(T--){
		n=read(),p=read()%mod,ans=0;
		for(ll i=1;i<=n;++i)a[i]=read();
		dfs(1,0);printf("%lld\n",ans);
	} 
	return 0;
}

