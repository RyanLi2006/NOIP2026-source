#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5050,mod=998244353;
ll n,q,f[maxn];
ll ksm(ll u,ll v){
	ll res=1;
	while(v){
		if(v&1) res=(res*u)%mod;
		u=(u*u)%mod;v>>=1;
	}
	return res;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>f[i];
	cout<<ksm(2,n)<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c_id>>T;
	while(T--) solve();
	return 0;
}
