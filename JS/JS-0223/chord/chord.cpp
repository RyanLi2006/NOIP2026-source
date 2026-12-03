#include <bits/stdc++.h>
using namespace std;

void open_file(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}

constexpr int N=1e5+5,M=2e4+5;
using ll=long long;

int c,t;
ll a,b,ans;
int p[N],cnt[M];
int prime[M],p1;
int vis[M];

void pre(){
	for (int i=2;i<=N;++i){
		if (p[i]) continue;
		prime[++p1]=i;
		for (int j=2;i*j<=N;++j)
			p[i*j]=1;
	}
}

void divide(int n){
	for (int i=1;i<=p1;++i)
		while (n%prime[i]==0){
			++cnt[i];
			n/=prime[i];
		}
	if (n!=1) prime[p1+1]=n,cnt[p1+1]=1;
}

ll power(ll a,ll b){
	ll ans=1;
	for (;b;b>>=1){
		if (b&1) ans*=a;
		a*=a;
	}
	return ans;
}

void dfs(int now){
	if (prime[p1+1]?now>p1+1:now>p1){
		ll all=1,aa,bb;
		for (int i=1;i<=p1+1;++i)
			all*=power(prime[i],vis[i]);
		aa=a+ceil(b*1.0/all)*all-b;
		bb=ceil(b*1.0/all)*all;
//		cerr<<aa<<' '<<bb<<' '<<all<<'\n';
		ans=min(ans,aa/all*bb);
		return ;
	}
	for (int i=0;i<=cnt[now];++i){
		vis[now]=i;
		dfs(now+1);
		vis[now]=0;
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	open_file("chord");
	pre();
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if (a==b){
			cout<<a<<'\n';
			continue;
		}
		ans=LONG_LONG_MAX;
		if (b>a) swap(a,b);
		divide(a-b);
		dfs(1);
		cout<<ans<<'\n';
		memset(cnt,0,sizeof cnt);
		prime[p1+1]=0;
	}
	return 0;
}
/*

0 1
1000000000 999994753
1999999874
*/
