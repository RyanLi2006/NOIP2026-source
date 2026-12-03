#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define sc second
const int N=5007;
const ll INF=1e18,MOD=1e9+7;
int tid,t,n;
ll p,a[N];
ll qpow(ll ai,ll ki){
	ll res=1;
	while(ki){
		if(ki&1) res=(res*ai)%MOD;
		ai=(ai*ai)%MOD;
		ki>>=1;
	}return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>tid>>t;
	while(t--){
		cin>>n>>p;
		ll times=1;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) times=(times*(n-min(a[i],i*1LL)+1))%MOD;
		cout<<qpow(p,times)<<'\n';
	}
	return 0;
}
