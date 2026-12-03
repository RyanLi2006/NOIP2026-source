#include<bits/stdc++.h>
#include<queue>
#define ll long long
#define endl '\n'
#define pb push_back
using namespace std;
const ll N=1e6+5,INF=2e18,mod=1e9+7;
ll n,m,k,T,ans;
ll p;
ll power(ll a,ll b){
	ll ans=1;
	for(;b;b>>=1,a=a*a%mod) if(b&1) ans=ans*a%mod;
	return ans;
}
ll a[N],bo[N];
void sovle(){
	
}
namespace sub1{
	ll b[N],bo[N];
	vector<ll> yg;
	map<vector<ll> ,bool> h;
	void dfs(ll x){
		if(x>n){
//			for(int i=1;i<=n;i++)cout<<bo[i]<<" ";cout<<endl;
			for(int i=1;i<=n;i++){
				if(bo[i]){
					for(int j=i+1;j<=n;j++) if(!bo[j]&&b[j]<=i) return;
					for(int j=1;j<i;j++) if(!bo[j]&&b[j]>=i) return;
				}
				else if(b[i]<i){
					for(int j=b[i];j<i;j++) if(b[j]>=i) return;
				}
			}
			yg.clear();
			for(int i=1;i<=n;i++) yg.pb(b[i]);
			if(!h[yg]) h[yg]=1;
			else return;
			ll su=0;
//			for(int i=1;i<=n;i++)cout<<b[i]<<" ";cout<<endl;
			for(int i=1;i<=n;i++) su+=b[i];
//			cout<<endl;
			ans+=power(p,su);ans%=mod;
			return;
		}
		b[x]=a[x];bo[x]=1;dfs(x+1);
		bo[x]=0;
		for(int i=1;i<=n;i++) b[x]=i,dfs(x+1);
	}
	void sovle(){
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
}
int main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	// 如何check合法，考虑设当前点位置是r颜色是l，那么则要求不存在 l<=r r'<r<l',也有可能压根没被染过
	 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		sub1::sovle();
		
//		sovle();
	} 
	return 0;
}
