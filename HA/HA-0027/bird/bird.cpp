#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf (int)(1e18)

const int N=5e3+10;

int n,p,ce,T;
int a[N];

inline int read(){
	int t=0,f=1;
	register char c=getchar();
	while(c<'0'||c>'9') f=(c=='-')?(-1):(f),c=getchar();
	while(c>='0'&&c<='9') t=(t<<3)+(t<<1)+(c^48),c=getchar();
	return t*f;
}

const int mod=1e9+7;

int b[N],Pow[N];

bool mk[N];

bool calc(int u){
	if(mk[u]) return true;
	mk[u]=true;
	if(u==b[u]) return true;
	if(u<b[u]){
		for(int i=u+1;i<=b[u];i++){
			if(i>b[i]&&(b[i]<=u&&u<=i)) return false;
			if(mk[i]) continue;
			if(!b[i]) return false;
			if(!calc(i)) return false;
		}
	}else{
		for(int i=u-1;i>=b[u];i--){
			if(i<b[i]&&(i<=u&&u<=b[i])) return false;
			if(mk[i]) continue;
			if(!b[i]) return false;
			if(!calc(i)) return false;
		}
	}
	return true;
}

int ans;

void dfs(int u){
	if(u>n){
		for(int i=1;i<=n;i++) mk[i]=false;
		for(int i=1;i<=n;i++){
			if(mk[i]) continue;
			if(a[i]!=b[i]){
				if(!calc(i)) return;;
			}
		}
		int sum=0;
		for(int i=1;i<=n;i++) sum+=b[i];
		ans=(ans+Pow[sum])%mod;
//		for(int i=1;i<=n;i++) cout<<b[i]<<" \n"[i==n];
		return;
	}
	if(!a[u]) b[u]=0,dfs(u+1);
	for(int i=1;i<=n;i++){
		b[u]=i;
		dfs(u+1);
	}
}

void solve(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	Pow[0]=1;
	for(int i=1;i<=n*n;i++) Pow[i]=Pow[i-1]*p%mod;
	dfs(1);
	cout<<ans<<"\n";
	ans=0;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ce=read(),T=read();
	while(T--) solve();
	return 0;
}

