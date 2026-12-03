#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=4e18,mod=1e9+7,b1=131;
const int N=5e3+5,M=1e6+5;
ll c,T,n,p,a[N],b[N],ans;
bool vis[N];
map<pair<int,int>,int> mp;
inline ll qpow(ll a,ll b) {
	ll res=1;
	for(; b; b>>=1) {
		if(b&1) {
			res=(res*a)%mod;
		}
		a=(a*a)%mod;
	}
	return res;
}
inline void dfs(int st) {
	//cerr<<1;
	ll ht=1,sum=0;
	for(int i=1; i<=n; i++) {
		ht=ht*b1%mod+a[i];
		sum+=a[i];
	}
	if(mp.count({ht,sum})) {
		return;
	}
	/*
	
	for(int i=1; i<=n; i++) {
		cout<<a[i]<<" ";
	}
	*/
	//cout<<"\n";
	mp[ {ht,sum}]=1;
	if(st<=0) {
		return;
	}
	for(int id=1; id<=n; id++) {
		for(int i=1; i<=id; i++) {
			for(int j=id; j<=n; j++) {
				for(int k=i; k<=j; k++) {
					a[k]=id;
				}
				dfs(st-1);
			}
		}
	}
	return;
}
inline void solve() {
	mp.clear();
	cin>>n>>p;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
	}
	p%=mod;
	dfs(100);
	ans=0;
	for(auto it:mp) {
		ans=(qpow(p,it.first.second)+ans)%mod;
	}
	/*

	if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
		cout<<qpow(p,);
	}
	*/
	cout<<ans<<"\n";
	//cout<<"\n";
	//cout<<"\n";
	return;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	for(int _=1; _<=T; _++) {
		solve();
	}
	return 0;
}