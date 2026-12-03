#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
ll power(ll x,ll k){
	ll res=1;
	while(k){
		if(k&1) res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
int c,T,n,p;
vector<ll>a;
map<vector<ll>,bool>mp;
ll ans;
void dfs(vector<ll>a){
	if(mp[a]) return;
	mp[a]=1;
	ll sum=0;
	for(ll i:a) sum+=i;
	ans=(ans+power(p,sum))%mod;
	vector<ll>tmp=a;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l-1;k<=r-1;k++) tmp[k]=i;
				dfs(tmp);
				for(int k=l-1;k<=r-1;k++) tmp[k]=a[k];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		mp.clear();
		a.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			a.push_back(x);
		}
		ans=0;
		dfs(a);
		cout<<ans<<'\n';
	}
	return 0;
}