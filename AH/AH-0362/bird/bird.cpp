#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int c,t,n,q,ans,a[1000000];
bool u[1000000];
int read(){
	int ans=0,k=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*k;
}
void write(int x){
	if(x>=10) write(x/10);
	putchar((x%10)+'0');
}
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans*=a;
		ans%=mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void dfs(int x,int cnt,int p,int maxv){
	if(x>n){
		if(u[cnt]) return ;
		ans+=qpow(q,p)%mod;
		ans%=mod;
		u[cnt]=true;
		return ;
	}
	if(maxv==n){
		dfs(x+1,cnt*7+maxv,p+maxv,maxv);
		return ;
	}
	if(maxv!=-1) dfs(x+1,cnt*7+maxv,p+maxv,maxv);
	for(int i=max(maxv+1,x);i<=n;i++){
		dfs(x+1,cnt*7+i,p+i,i);
	}
	dfs(x+1,cnt*7+a[x],p+a[x],-1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		ans=0;
		dfs(1,0,0,-1);
		write(ans);
		puts("");
	}
	return 0;
}
