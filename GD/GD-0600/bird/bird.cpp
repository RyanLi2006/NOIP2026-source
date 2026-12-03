#include<bits/stdc++.h>
using namespace std;
typedef long long llong;
constexpr llong mod=1e9+7;
constexpr int maxn=5005;
int n,a[maxn],b[maxn];
llong p,ans;
llong power(llong x,int y){
	llong res=1;
	for(;y;y>>=1){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
	}
	return res;
}
void check(){
	for(int i=1;i<=n;++i){
		if(!b[i]||b[i]==i){
			continue;
		}
		if(b[i]<i){
			for(int j=b[i];j<i;++j){
				if(!b[j]&&a[j]){
					b[j]=a[j];
					check();
					b[j]=0;
					return;
				}
				if(!b[j]||b[j]>=i){
					return;
				}
			}
		}else{
			for(int j=b[i];j>i;--j){
				if(!b[j]&&a[j]){
					b[j]=a[j];
					check();
					b[j]=0;
					return;
				}
				if(!b[j]||b[j]<=i){
					return;
				}
			}
		}
	}
	int s=0;
	for(int i=1;i<=n;++i){
		if(!b[i]){
			s+=a[i];
		}else{
			s+=b[i];
		}
	}
	ans=(ans+power(p,s))%mod;
}
void dfs(int dep){
	if(dep>n){
		check();
		return;
	}
	b[dep]=0;
	dfs(dep+1);
	for(int i=1;i<=n;++i){
		if(i==a[dep]){
			continue;
		}
		b[dep]=i;
		dfs(dep+1);
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
