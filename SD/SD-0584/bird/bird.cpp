#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;
set<vector<ll>>st;
vector<ll>tmp;
vector<ll>a;
ll qpow(ll a,ll b){
	if(b==0){
		return 1;
	}else if(b==1){
		return a;
	}
	ll res=1;
	a%=MOD;
	while(b){
		if(b&1){
			res=res*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
ll n,p;
void dfs(ll cnt){
	if(cnt==n+1){
		for(ll i=1;i<=n;i++){
			if(tmp[i]!=0&&a[i]==0){
				return;
			}else if(a[i]!=0&&a[a[i]]==0){
				return;
			}else if(a[i]!=0&&a[a[i]]==i&&a[i]!=i){
				return;
			}else if(a[i]!=0&&a[i]!=i&&a[a[i]]==a[i]&&abs(a[i]-i)>=2){
				for(ll j=min(a[i],i)+1;j<=max(a[i],i)-1;j++){
					if(a[j]!=a[i]&&!(a[j]>=min(a[i],i)+1&&a[j]<=max(a[i],i)-1)){
						return;
					}
				}
			}else if(i<=n-1&&a[i]==i+1&&a[i+1]==i){
				return;
			}
		}
		st.insert(a);
		return;
	}
	for(ll i=0;i<=n;i++){
		a[cnt]=i;
		dfs(cnt+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		st.clear();
		tmp.clear();
		a.clear();
		a.push_back(0);
		tmp.push_back(0);
		for(ll i=0;i<n;i++){
			ll x;
			cin>>x;
			a.push_back(x);
			tmp.push_back(x);
		}
		dfs(1);
		ll ans=0;
		for(auto it=st.begin();it!=st.end();it++){
			ll sum=0;
			for(ll x:*it){
				sum=(sum+x)%MOD;
			}
			if(p==1){
				ans=(ans+1)%MOD;
			}else{
				ll res=qpow(p,sum);
				ans=(ans+res)%MOD;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
