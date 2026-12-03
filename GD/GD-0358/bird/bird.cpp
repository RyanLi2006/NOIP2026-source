#include<bits/stdc++.h>
using namespace std;using ll=long long;using ull=unsigned long long;mt19937_64 rnd(time(0));

constexpr int N=5e3+9,R=1000000007;
int n,p;
map<string,bool> vis;

ll qpow(ll x,ll y){
	ll res=1;
	for(;y;y>>=1,x=x*x%R) if(y&1) res=res*x%R;
	return res;
}

void dfs(string cur){
	vis[cur]=1;
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				string nxt=cur;
				for(int i=l;i<=r;i++) nxt[i]=x;
				if(vis[nxt]) continue;
				dfs(nxt);
			}
		}
	}
}

void solve(){
	ll ans=0;
	cin>>n>>p;
	string a=" ";
	for(int i=1,x;i<=n;i++){
		cin>>x;
		a+=x;
	}
	dfs(a);
	for(auto at:vis){
		auto s=at.first;
		int ts=0;
		for(int i=1;i<=n;i++) ts+=s[i];
//		for(int i=1;i<=n;i++) cout<<(int)s[i]<<" \n"[i==n];
		(ans+=qpow(p,ts))%=R;
	}
	cout<<ans<<'\n';
	vis.clear();
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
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
