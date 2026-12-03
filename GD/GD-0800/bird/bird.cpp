#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=5050;

int n,p;
int ans;
int a[N],b[N],c[N];

int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

bool chk(){
	for(int i=1;i<=n;i++) c[i]=a[i];
	for(int i=1;i<=n;i++){
		if(a[i]==b[i]) continue;
		int k=b[i];
		if(k==0) return false;
		if(k<i){
			if(c[i-1]>k) return false;
			c[i]=k;
		}
		else if(k>i){
			for(int j=i;j<=k;j++) c[j]=k;
		}else c[i]=k;
	}
	for(int i=1;i<=n;i++) if(b[i]!=c[i]) return false;
//	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//	cout<<"\n";
	return true;
}

void dfs(int x){
	if(x==n+1){
		if(!chk()) return;
		int s=0;
		for(int i=1;i<=n;i++) s+=b[i];
		ans=(ans+ksm(p,s))%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}

void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin.tie(nullptr)->sync_with_stdio(false);
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
