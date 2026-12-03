#include<bits/stdc++.h>
#define fio std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
typedef long long ll;
const ll N=5000;
const ll mod=1e9+7;

ll qpow(ll x,ll p){
	ll res=1ll;
	while(p){
		if(p&1)res=res*x%mod;
		x=x*x%mod;p>>=1;
	}
	return res;
}

ll n,p,ans;
ll c,t;
ll a[N];

ll tmp[N];
void dfs(ll nw,ll wei){
	if(wei>n){
		ll s=0ll;
		for(int i=1;i<=n;i++){
			s+=tmp[i];
		}
		ans+=qpow(p,s);
		return ;
	}
	for(int i=nw;i<=n;i++){
		tmp[wei]=i;
		dfs(i,wei+1);
		tmp[wei]=0;
	}
}

void sol(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(0,1);
	cout<<ans<<"\n";
}

int main()
{
	fio
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		sol();
	}
}


