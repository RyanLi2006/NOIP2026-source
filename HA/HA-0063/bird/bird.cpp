#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 1e9+7;
const int N = 5e3+10;
ll c,t;
ll n,p;
ll a[N],b[N],ans;
ll p_pow[N*1000];
ll quickpow(ll cnt,ll k){
	ll sum=1;
	while(k){
		if(k%2)sum=(cnt*sum)%mod;
		cnt=(cnt*cnt)%mod;
		k>>=1;
	}
	return sum;
}
void dfs(ll pl){
	if(pl==n+1){
		ll cnt=0;
		for(int i=1;i<=n;i++){
			cnt+=b[i];
		}
		ans+=(quickpow(p,cnt)%mod);
		return;
	}
	for(int i=1;i<=n;i++){
		b[pl]=i;
		if(b[pl-1]>=pl&&b[pl]<=pl-1)continue;
		dfs(pl+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans%mod<<"\n";
	}
	return 0;
}
