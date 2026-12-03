#include <bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)

using namespace std;

vector<pair<int,int>> fac;
int a,b,n;
int ans;

void dfs(int u,int mygo){
	if(u==n){
//		printf("mygo:%lld\n",mygo);
		if(b%mygo==0) ans=min(ans,a*b/mygo);
		else {
			int x=mygo-b%mygo;
			ans=min(ans,(a+x)*(b+x)/mygo);
		}
		return;
	}
	int prd=1;
	for(int i=0;i<=fac[u].second;i++){
		dfs(u+1,mygo*prd);
		prd*=fac[u].first;
	}
}

void solve(){	
	cin>>a>>b;
	if(a==b) {
		cout<<a<<"\n";
		return;
	}
	if(a<b) swap(a,b);
	
	int c=a-b;
	for(int i=2;i*i<=c;i++){
		while(c%i==0){
			if(fac.empty() || fac.back().first!=i) fac.emplace_back(i,1);
			else fac.back().second++;
			c/=i;
		}
	}
	if(c!=1){
		if(fac.empty() || fac.back().first!=c) fac.emplace_back(c,1);
		else fac.back().second++;
	}
	n=fac.size();
	
//	for(auto v:fac) printf("(%lld,%lld) ",v.first,v.second);
	
	ans=0x3f3f3f3f3f3f3f3f;
	dfs(0,1);
	
	cout<<ans<<"\n";
	
	fac.clear();
}

signed main() {
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}
