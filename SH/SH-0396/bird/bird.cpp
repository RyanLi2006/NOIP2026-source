#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define cll const ll
#define all(x) x.begin(),x.end()
#define Set(x,y) memset(x,y,sizeof(x))
#define rep(i,a,b) for(ll i=(a);i<=(b);++i)
#define Rep(i,a,b) for(ll i=(b);i<=(a);--i)
using namespace std;
cll N=5009,MOD=1e9+7;
ll qp(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%MOD;
		a=a*a%MOD; b/=2;
	}
	return ans;
}
ll n,a[N],p;
namespace BF{
	set<vector<ll>> st,st2;
	vector<ll> vc;
	void dfs(ll x){
		if(x==n+1){
			rep(i,0,n-1)rep(j,i+1,n-1)if(vc[i]>=j+1&&vc[j]<=i+1||vc[i]==0&&vc[j]<=i+1&&vc[j]||vc[j]==0&&vc[i]>=j+1)return;
			st.insert(vc);
			return;
		}
		rep(i,0,n){
			vc.push_back(i);
			dfs(x+1);
			vc.pop_back();
		}
	}
	void solve(){
		st.clear(); st2.clear();
		dfs(1);
		for(auto v:st){
			vector<ll> vp;
			rep(i,1,n)vp.push_back(a[i]);
			rep(i,0,n-1)if(v[i]!=0)vp[i]=v[i];
			st2.insert(vp);
		}
		ll ans=0;
		for(auto v:st2){
			ll sum=0;
			for(auto k:v)sum+=k;
			ans=(ans+qp(p,sum))%MOD;
		}
		cout<<ans<<endl;
	}
}
void work(int c){
	cin>>n>>p;
	rep(i,1,n)cin>>a[i];
	BF::solve(); 
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=1,c; cin>>c>>T;
	while(T--)work(c);
	return 0;
}

