#include<bits/stdc++.h>
using namespace std;

namespace bird {
	typedef long long ll;
	const int N=5000+5,MOD=1e9+7,INF=0x3f3f3f3f;
	int n;
	ll m,p,ans;
	ll a[N],d[N],f[N];
	int flag[N];
	ll fpow(ll x,ll y) {
		ll ans=1;
		while(y){
			if(y&1)
				ans = ans*x%MOD;
			x = x*x%MOD;
			y >>= 1;
		}
		return ans;
	}
	void dfs(int p,ll sum){
		if(p>n){
			ans = (ans+fpow(m,sum))%MOD;
//			for(int i=1;i<=n;i++)
//				cerr<<d[i]<<' ';
//			cerr<<'\n';
			return;
		}
		int t=-1;
		ll maxd=0;
		for(int i=p-1;i>0;i--) {
			if(flag[i]==1)
				break;
			if(flag[i]==2)
				continue;
			maxd = max(maxd,d[i]);
		}
		if(maxd<p)
			t = a[p];
		if(t==0){
			flag[p] = 1;
			d[p] = 0;
			dfs(p+1,sum);
			flag[p] = 0;
		}
		maxd=0;
		for(int i=p-1;i>0;i--){
			if(flag[i]==1||maxd==INF){
				maxd = INF;
			} else
				maxd = max(maxd,d[i]);
			if(maxd<p){
				d[p] = i;
				dfs(p+1,sum+i);
			} else if(i==t) {
				flag[p] = 1;
				d[p] = i;
				dfs(p+1,sum+i);
				flag[p] = 0;
			}
		}
		for(int i=p;i<=n;i++) {
			if(i==t&&i!=p) flag[p] = 2;
			d[p] = i;
			dfs(p+1,sum+i);
			if(i==t&&i!=p) flag[p] = 0;
		}
	}
	void init() {
	}
	void solve(){
		cin>>n>>m;
		init();
//		cerr<<"N:"<<n<<'\n';
		for(int i=1;i<=n;i++){
			cin>>a[i];
			d[i] = a[i];
		}
		ans = 0;
		dfs(1,0);
		cout<<ans<<'\n';
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
//	T = 1;
	while(T--)
		bird::solve();
	return 0;
}
