#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=5005;
constexpr ll mod=1e9+7;
int c,t,n,p;
int a[N],b[N];
ll f[N][N];
ll ans;
ll qpow(ll a,ll b){
	ll r=1;
	while(b){
		if(b&1) r=r*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return r;
}
ll check(){
	for(int i=1;i<=n;i++){
		if(b[i]==0){
			for(int j=1;j<=n;j++) if(b[j]==i && b[j]!=a[j]) return 0;
		}
		if(b[i]<i){
			for(int j=1;j<i;j++) if(b[j]==i && b[j]!=a[j]) return 0;
		}
		if(b[i]>i){
			for(int j=i+1;j<=n;j++) if(b[j]==i && b[j]!=a[j]) return 0;
		}
	}
	ll res=0;
	for(int i=1;i<=n;i++){
		res+=b[i];
	}
	return qpow(p,res);
}
void dfs(int x){
	if(x>n){
		ans=(ans+check())%mod;
		return;
	}
	for(int i=(a[x]==0 ? 0 : 1);i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
ll solve(){
	if(n<=6){
		ans=0;
		dfs(1);
		return ans;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<solve()<<'\n';
	}
	return 0;
}

