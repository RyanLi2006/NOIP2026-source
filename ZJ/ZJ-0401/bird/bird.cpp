#include<bits/stdc++.h>
#define int long long 
namespace EVA{
	inline int read(){
		int x=0,f=1;
		char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-') f^=1;
			c=getchar();
		}
		while(c>='0'&&c<='9'){
			x=(x<<3)+(x<<1)+(c^48);
			c=getchar();
		}
		return f?x:~x+1;
	}
	inline void write(int x){
		if(x<0) x=~x+1,putchar('-');
		if(x>9) write(x/10);
		putchar(x%10^48);
	}
	inline void spaceput(int x){
		write(x);putchar(' ');
	}
	inline void output(int x){
		write(x);putchar('\n');
	}
}
using namespace EVA;
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int n,p,ans;
int a[N],c[N],o[N],val[N];
bitset<N> vis,us;
unordered_map<int,int> mp;
inline int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res%mod;
}
void dfs(int u,int *b){
	if(u>n){
		int hsh=0;
//		for(int i=1;i<=n;i++) cerr<<b[i]<<" ";cerr<<'\n';
//		if(b[1]==2&&b[2]==1&&b[3]==3) cerr<<"KKK";
		for(int i=1;i<=n;i++) hsh=(val[i]%mod*(b[i]+1)%mod+hsh)%mod;
		if(mp.find(hsh)!=mp.end()) return;
//		for(int i=1;i<=n;i++) cerr<<b[i];cerr<<'\n';
		int sum=0;mp[hsh]=1;
		for(int i=1;i<=n;i++) sum+=b[i];
		ans=(ans+qpow(p,sum)%mod)%mod;
		return;
	}
//	for(int i=1;i<=n;i++) b[i]=c[i];
	if(!vis[u]) dfs(u+1,b);
	else{
		for(int i=1;i<=n;i++) c[i]=b[i];
		for(int l=o[u];l>=1;l--){
			for(int r=o[u];r<=n;r++){
//				if(l==r&&l==3&&o[u]==3&&b[2]==1&&b[1]==2) cerr<<"PPP"<<'\n';
				for(int i=l;i<=r;i++) b[i]=o[u];
				dfs(u+1,b);
				for(int i=l;i<=r;i++) b[i]=c[i];
//				dfs(u+1,b);
			}
		}
	}
}
void pre(int u){
	if(u>n){
//		for(int i=1;i<=n;i++) cerr<<o[i]<<" ";cerr<<'\n';
		for(int S=0;S<(1<<n);S++){
			vis.reset();
			for(int i=1;i<=n;i++){
				if((S>>(i-1))&1) vis[i]=1; 
			}
//			vis[1]=0,vis[2]=0,vis[3]=1;
//			for(int i=1;i<=n;i++) cerr<<vis[i];cerr<<'\n';
			for(int i=1;i<=n;i++) c[i]=a[i];
			dfs(1,a);
		}
		return;
	}
	for(int i=1;i<=n;i++){
		if(us[i]) continue;
		us[i]=1;o[u]=i;pre(u+1);
		us[i]=0;o[u]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int Case,T;Case=read(),T=read();
	srand(time(0));
	while(T--){
		n=read(),p=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) val[i]=(rand()%mod+i)%mod+1;
		mp.clear();
//		if(Case<=2){
			ans=0;us.reset();
//			for(int i=1;i<=n;i++) cerr<<b[i]<<" ";cerr<<'\n';
			pre(1);
			output(ans);
//		}
	}
	return 0;
}
