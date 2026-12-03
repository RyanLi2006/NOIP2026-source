#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5050;
const int mod=1e9+7;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int n,p,ans,a[N],b[N],tmp[N],pos[N];
pair<int,int> num[N];
inline bool check(){
	for(int i=1;i<=n;i++) num[i]={0,0};
	for(int i=1;i<=n;i++)
		if(!num[b[i]].first) num[b[i]]={i,i};
	for(int i=n;i;i--)
		if(num[b[i]].second<=i) num[b[i]].second=i;
	for(int i=0;i<=n;i++) pos[i]=i;
	do{
		for(int i=0;i<=n;i++)
			for(int j=num[pos[i]].first;j<=num[pos[i]].second;j++) tmp[j]=i;
		bool ok=false;
		for(int i=1;i<=n && !ok;i++)
			if(tmp[i]!=b[i]) ok=true;
		if(!ok) return true;
	}while(pos,pos+n+1);
	return false;
}
inline void dfs(int x){
	if(x==n+1){
		if(check()){
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			ans=(ans+ksm(p,sum))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		if(i==0 && a[x]!=0) continue;
		b[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("brid.in","r",stdin);
	freopen("brid.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read(),p=read(),ans=0;
		for(int i=1;i<=n;i++) a[i]=read();
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

