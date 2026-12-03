#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn=5e3+10;
const int modn=1e9+7;

int c,t,n,p;
ll ans;
map<vector<int>,int> mp;

ll qpow(ll x,ll y){
	if(y==0)return 1;
	if(y==1)return x%modn;
	ll r=qpow(x,y/2)%modn;
	if(y%2==0)return 1ll*r*r%modn;
	else return 1ll*x*r%modn*r%modn;
}

void dfs(int l,int r,int x,vector<int> sta){
	if(l!=-1 && r!=-1)
		for(int i=l;i<=r;i++){
			sta[i]=x;
		}

	if(mp[sta]!=0)return;
	mp[sta]=1;
	ll s=0;
	for(int i=1;i<=n;i++){
		s+=sta[i];
	}
	ans=(ans+qpow(p,s))%modn;
	// cout<<l<<' '<<r<<' '<<ans<<'\n';
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int u=i;u<=j;u++){
				dfs(i,j,u,sta);
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);

	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		vector<int> a(n+1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(-1,-1,-1,a);
		cout<<ans<<'\n';
	}

	return 0;
}