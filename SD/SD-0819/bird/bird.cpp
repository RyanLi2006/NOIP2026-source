#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,mod=1e9+7;
ll ans,c,T,n,p,a[N],lim;
map<vector<ll>,bool> mp;
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)	ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void dfs(int step){
	vector<ll> b;
	b.push_back(0);
	for(int i=1;i<=n;i++){
		b.push_back(a[i]);
	}
	if(mp[b]==0){
		ll sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
		}
		mp[b]=1;
		ans=(ans+qpow(p,sum))%mod;
	}
	if(step>lim){
		return ;
	}
	for(int x=1;x<=n;x++){
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(x<l||x>r)	continue; 
				for(int i=l;i<=r;i++){
					a[i]=x;
				}
				dfs(step+1);
				for(int i=l;i<=r;i++){
					a[i]=b[i];
				}
			} 
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(lim=1;lim<=n;lim++){
			dfs(1);
		} 
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
