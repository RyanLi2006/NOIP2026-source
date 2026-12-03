#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int f[5][105][5]={{{0,0,0}},{{0,0,0}},{{0,0,0},{1,0,0},{0,2,0},{1,2,0},{1,1,0},{2,2,0}},
				       {{0,0,0},{0,0,0},{1,0,0},{0,2,0},{0,0,3},
			   		   {1,1,0},{1,2,0},{2,2,0},{1,0,3},{0,2,3},{0,2,2},{0,3,3},
					   {1,1,1},{1,1,2},{1,1,3},{1,2,1},{1,2,2},{1,2,3},{1,3,3},
					   {2,2,1},{2,2,2},{2,2,3},{2,3,3},{3,3,3},{3,2,3},{3,2,2}}};
int pw[105],a[105],vis[10005],tmp[100005];
inline void solve(){
	int n,p;
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=25;++i) pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=10000;++i) vis[i]=0;
	if(n==1){
		if(a[1]==1){
			cout<<p<<'\n';
		}
		else{
			cout<<(p+1)%mod<<'\n';
		}
		return ;
	}
	else if(n==2){
		int ans=0;
		for(int i=1;i<=5;++i){
			int s=0;
			int tt=0;
			for(int j=1;j<=n;++j){
				if(f[n][i][j-1]==0) tmp[j]=a[j];
				else tmp[j]=f[n][i][j-1];
				s+=tmp[j];
				tt*=10;
				tt+=tmp[j];
			}
			if(vis[tt]) continue ;
			vis[tt]=1;
			ans+=pw[s];
			ans%=mod;
		}
		cout<<ans<<'\n';
		return ;
	}
	int ans=0;
	for(int i=1;i<=25;++i){
		int s=0;
		int tt=0;
		for(int j=1;j<=n;++j){
			if(f[n][i][j-1]==0) tmp[j]=a[j];
			else tmp[j]=f[n][i][j-1];
			s+=tmp[j];
			tt*=10;
			tt+=tmp[j];
		}
		if(vis[tt]) continue ;
		vis[tt]=1;
		ans+=pw[s];
		ans%=mod;
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,t;
	cin>>C>>t;
	while(t--){
		solve();
	}
}
