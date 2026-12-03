#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p,a[5010],sum=0,b[5010];
const int mod=1000000007;
int ksm(int x,int y){
	int cnt=1;
	while(y>=0){
		if(y&1){
			cnt*=x;
			cnt%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return cnt;
}
void dfs(int k,int v){
	if(k==n){
		int ans=0;
		for(int i=1;i<=n;i++){
			ans+=b[i];
		}
		ans=ksm(p,ans);
		sum+=ans;
		sum%=mod;
		return;
	}
	for(int i=v;i<=n;i++){
		b[k+1]=i;
		dfs(k+1,i);
	}
}
void solve(){
	sum=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(0,1);
	cout<<sum<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
