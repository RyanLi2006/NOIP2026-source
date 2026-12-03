#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define mod 1000000007
#define N 5010
int n,p;
struct A{
	int n;
	int a[N];
	bool operator <(const A cur)const{
		if(n!=cur.n) return n<cur.n;
		for(int i=1;i<=n;++i){
			if(a[i]!=cur.a[i]) return a[i]<cur.a[i];
		}
		return false;
	}
}T,P;
map<A,bool> mp;
ll ans;
ll Pow(ll a,ll b){
	ll x=1;
	while(b){
		if(b&1) x=x*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return x;
}
void dfs(A cur){
	if(mp[cur]) return ;
	mp[cur]=true;
	ll S=0;
	for(int i=1;i<=n;i++) S+=cur.a[i];
	ans=(ans+Pow(p,S))%mod;
	for(int x=1;x<=n;++x){
		for(int l=1;l<=x;++l){
			for(int r=x;r<=n;++r){
				P=cur;
				for(int i=l;i<=r;++i) {
					P.a[i]=x;
				}
				dfs(P);
			}
		}
	}
}
void solve(){
	mp.clear();
	ans=0;
	cin>>n>>p;
	T.n=n;
	for(int i=1;i<=n;i++) cin>>T.a[i];
	dfs(T);
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

