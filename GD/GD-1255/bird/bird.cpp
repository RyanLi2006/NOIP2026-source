#include<bits/stdc++.h>
#define int long long 
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}
const int N = 5000;
const int mod = 1e9+7;
int a[N+7];
int q_p(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans*=a,ans%=mod;
		b>>=1;a*=a,a%=mod;
	}
	return ans%mod;
}
int n,p,ans;
void dfs(int x,int past,int sum){
	if(x==n+1){
		ans+=q_p(p,sum);
		ans%=mod;
		return ;
	}
	if(past)dfs(x+1,past,sum+past);
	if(a[x]!=x)dfs(x+1,0,sum+a[x]);
	for(int i=x;i<=n;i++){
		dfs(i+1,i,sum+i*(i-x+1));
	}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C=read(),T=read();
	while(T--){
		n=read(),p=read();ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		dfs(1,0,0);
		printf("%lld\n",ans);
	}
	return 0;
}
