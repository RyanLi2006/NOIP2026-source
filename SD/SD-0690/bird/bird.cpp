#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10,mod=1e9+7;
int b,t,c,n,q,y,pre[N],r,a[N],ans,p,cnt[N];
vector<int>kl;
int umi(int x,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*x%mod;
		}
		x*=x;
		x%=mod;
		b>>=1;
	}
	return res;
}
void dfs(int u){
	if(u>n){
		int sum=0;
		for(int i=1;i<=n;++i){
			sum+=cnt[i];
		}
		ans=(ans+umi(p,sum))%mod;
		return ;
	}
	dfs(u+1);
	for(int r=u;r<=n;++r){
		for(int j=u;j<=r;++j){
			cnt[r]=j;
			dfs(r+1);
		}
	}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
		ans=0;
	} 
	return 0;
}





