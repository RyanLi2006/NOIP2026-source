#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll md=1e9+7;
int n;
ll p,ans;
map<vector<int>,bool> mp;
ll ksm(ll x,ll z){
	ll r=1;
	while(z){
		if(z&1){
			r=r*x%md;
		}
		x=x*x%md;
		z>>=1;
	}
	return r;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		ans=0;
		vector<int> a(n+1);
		for(int i=1;i<=n;i++)cin>>a[i];
		queue<vector<int> > sk;
		sk.push(a);
		while(!sk.empty()){
			vector<int> jl=sk.front();
			if(mp[jl])continue;
			mp[jl]=1;
			ll s=0;
			for(auto e:jl)s+=e;
			ans=(ans+ksm(p,s))%md;
			vector<int> njl,nnjl;
			for(int i=1;i<=n;i++){
				njl=jl;
				for(int l=i;l>=1;l--){
					njl[l]=i;
					nnjl=njl;
					for(int r=i;r<=n;r++){
						nnjl[r]=i;
						if(!mp[nnjl])
							sk.push(nnjl);
					}
				}
			}		
		}
		cout<<ans<<'\n';
	}
	return 0;
}
