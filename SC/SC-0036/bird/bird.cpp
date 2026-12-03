#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN=5000+5,p=1e9+7;
ll ID,T,n,m,a[MAXN],ans;
ll qpow(ll x,ll y){
	if(!y)return 1;
	ll re=qpow(x,y>>1);
	re=re*re%p;
	if(y&1)re=re*x%p;
	return re;
}
map<vector<ll>,ll>mp;
void dfs(vector<ll>&b){
	if(mp[b])return;
	mp[b]=1;
	ll x=0;
	for(int i=0;i<n;i++)x+=b[i];
	ans=(ans+qpow(m,x))%p;
	for(int i=0;i<n;i++){
		for(int j=0;j<=i;j++){
			vector<ll>c;
			for(int k=0;k<n;k++)c.push_back(b[k]);
			for(int k=j;k<i;k++)c[k]=i+1;
			for(int k=i;k<n;k++){
				c[k]=i+1;
				dfs(c);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>ID>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(ID<=2){
			mp.clear();
			vector<ll>b;
			for(int i=1;i<=n;i++)b.push_back(a[i]);
			dfs(b);
			cout<<ans<<'\n';
		}
	}
	return 0;
}