#include<bits/stdc++.h>

#define int long long 
#define ll long long
#define rep(x,qaq,qwq) for(int (x)=(qaq);(x)<=(qwq);++x)
#define per(x,qaq,qwq) for(int (x)=(qaq);(x)>=(qwq);--x)
const int N=5000+7;
int n,p,a[N],s[N];
ll qpow(ll x,ll y){
	ll res=1;
	for(;y;y>>=1){
		if(y&1) res=res*x;
		x=x*x;
	}
	return res;
}
ll ans=0;
void dfs(int ps,int sum){
	if(ps==n+1){
		ans+=qpow(p,sum);
		return ;
	}
	if(a[ps]==0) dfs(ps+1,sum);
	rep(x,1,n){
		dfs(ps+1,sum+x);
	}
}
void solve(){
	std::cin>>n>>p;
	ans=0;
	rep(i,1,n) std::cin>>a[i];
	dfs(1,0);
	std::cout<<ans<<'\n';
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=1,c;
	std::cin>>c>>T;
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
