#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,a,b;
vector<pair<ll,ll>>v;
vector<ll>s;
void dfs(ll u){
	ll m=1;
	ll p=v[u-1].first;
	ll f=v[u-1].second;
	if(u>=(ll)v.size()){
		s.push_back(1);
		for(ll i=1;i<=f;i++){
			m*=p;
			s.push_back(m);
		}
		return;
	}
	dfs(u+1);
	ll ss=s.size();
	for(ll i=1;i<=f;i++){
		m*=p;
		for(ll j=1;j<=ss;j++){
			s.push_back(m*s[j-1]);
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		v.clear();
		s.clear();
		cin>>a>>b;
		ll t=min(a,b);
		b=max(a,b);
		a=t;
		t=b-a;
		ll p=2;
		while(t>1&&p*p<=t){
			bool flag=1;
			while(t%p==0&&t>1){
				if(flag)v.push_back({p,0}),flag=0;
				v[v.size()-1].second++;
				t=t/p;
			}
			p++;
		}
		if(t!=1)v.push_back({t,1});
		if(b-a==0){
			cout<<a<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		dfs(1);
		ll ans=a*b;
		for(ll i:s){
			ll x;
			if(a%i==0)x=0;
			else x=a/i*i+i-a;
			if(a+x>1e9)continue;
			ans=min(ans,(a+x)/i*(b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
