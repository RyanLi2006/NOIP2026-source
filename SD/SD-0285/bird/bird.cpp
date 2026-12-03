#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef pair<ll,ll> pll;
constexpr ll mod=1e9+7;

ll ksm(ll p,ll q){
	if(q==0)return 1;
	if(q==1)return p;
	ll k=ksm(p,q/2)%mod;
	return k*k%mod*ksm(p,q%2)%mod;
}

ll c,T,n,p,ans;
vll a;
set<vll>s; 

void dfs(vll v,ll lst){
	s.insert(v);
	for(ll x=1;x<=n;x++){
		if(x==lst)continue;
		for(ll l=1;l<=x;l++){
			for(ll r=x;r<=n;r++){
				auto vp=v;
				for(ll i=l;i<=r;i++){
					vp[i]=x;
				}
				if(!s.count(vp))dfs(vp,x,dep+1);
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	ans=0;
	a.resize(n+1),s.clear();
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(a,0);
	for(auto&vec:s){
		ll sum=accumulate(vec.begin(),vec.end(),0ll);
		(ans+=ksm(p,sum))%=mod;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0),cout.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--)solve();
}
