#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[20],pw[300],f[300][20][20];
int read(){
	int ret=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
	while( isdigit(ch))ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
	return ret*f;
}
int dfs(int dep,int sum,int pre){
	if(dep==n+1){
//		printf("%d\n",sum);
		return pw[sum];
	}
	if(f[sum][dep][pre]!=-1)
		return f[sum][dep][pre];
	int res=0;
	for(int i=pre;i<=n;i++)
		res+=dfs(dep+1,sum+i,i),res%=mod;
	return f[sum][dep][pre]=res;
}
void solve(){
	memset(f,-1,sizeof(f));
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	pw[0]=1;
	for(int i=1;i<=260;i++) pw[i]=pw[i-1]*p%mod;
	printf("%lld\n",dfs(1,0,1));
}
signed main(){
	c=read(),t=read();
	while(t--) solve();
	return 0;
}