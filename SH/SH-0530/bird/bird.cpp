#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;
ll c,t,n,p,a[85],P[85],b[85],cnt,ans;
vector<ll> v[85];
set<ll> s1,s2;
void dfs(ll p){
	if(p==n+1){
		ll sum=0;
		for(ll i=1;i<=n;i++){
			sum+=b[i];
			cout<<b[i]<<" ";
		}
		ans+=P[sum];
		cout<<P[sum]<<'\n';
		return;
	}
	for(ll i=0;i<v[p].size();i++){
		s1.erase(s1.find(v[p][i]));
		s2.insert(v[p][i]);
	}
	if(!cnt){
		b[p]=a[p];
		dfs(p+1);
	}
	ll L=*s1.rbegin()+1,R=((s2.empty())?p-1:*s2.begin()-1);
	for(ll i=L;i<=R;i++){
		if(!cnt&&i==a[p]) continue;
		b[p]=i;
		dfs(p+1);
	}
	if(cnt||a[p]!=p){
		b[p]=p;
		dfs(p+1);
	}
	for(ll i=p+1;i<=n;i++){
		if(!cnt&&i==a[p]) continue;
		b[p]=i;
		v[i+1].push_back(p);
		cnt++;
		s1.insert(p);
		dfs(p+1);
		v[i+1].pop_back();
		cnt--;
		s1.erase(s1.find(p));
	}
	for(ll i=0;i<v[p].size();i++){
		s1.insert(v[p][i]);
		s2.erase(s2.find(v[p][i]));
	}
}
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		P[0]=1;
		for(ll i=1;i<=n*n;i++){
			P[i]=P[i-1]*p%MOD;
		}
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		s1.insert(0);
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

