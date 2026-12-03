#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
const int mod=1e9+7; 
int id,T,n,a[N],f[N];
ll p,ans,sum;
string str;
map<string,bool> vis;
inline ll read(){
	ll x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
inline ll qpow(ll x,ll y){
	if(!y) return 1;
	ll ret=qpow(x,y/2);
	ret=ret*ret%mod;
	if(y&1) ret=ret*x%mod;
	return ret%mod; 
}
inline void dfs(int u){
	if(u>n){
		sum=0;
		str="";
		for(int i=1;i<=n;i++) str+=(char)(a[i]+'0'),sum+=a[i];
//		cout << "\n";
		if(vis[str]) return;
//		cout << str << "\n";
		vis[str]=1;
		ans=(ans+qpow(p,sum))%mod;
		return;
	}
	dfs(u+1);
	for(int l=1;l<=f[u];l++)
		for(int r=f[u];r<=n;r++){
			int b[n+1]={};
			for(int g=l;g<=r;g++) b[g]=a[g],a[g]=f[u];
			dfs(u+1);
			for(int g=l;g<=r;g++) a[g]=b[g];
		}
}
inline void solve1(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	ans=0;
	vis.clear();
	for(int i=1;i<=n;i++) f[i]=i;
	do{
		dfs(1); 
	}while(next_permutation(f+1,f+n+1)); 
	printf("%lld\n",ans%mod);
}
signed main(){//4pts
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	id=read(),T=read();
	while(T--){
		solve1();
	}
	return 0;
}
