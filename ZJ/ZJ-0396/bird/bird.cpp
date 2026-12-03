#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const long long mod=1e9+7ll;
int c,t;
int n,a[N],tmp[N];
long long p,ans;
long long qpow(long long x,int y){
	long long ret=1ll;
	while(y){
		if(y&1)ret=(ret*x)%mod;
		y>>=1,x=(x*x)%mod;
	}return ret;
}void dfs(int x,int sum){
	if(x>n){
		ans=(ans+qpow(p,sum));
		return;
	}if(!a[x]){
		tmp[x]=0;
		dfs(x+1,sum);
	}int mn=n+1,mx=0;
	for(int i=1;i<x;i++)if(tmp[i]!=a[i]&&tmp[i]<=x)mx=max(mx,i);
	for(int i=mx+1;i<mn;i++){
		tmp[x]=i;
		dfs(x+1,sum+i);
	}
}int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0ll;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1,0);
		cout<<ans<<"\n";
	}return 0;
}
