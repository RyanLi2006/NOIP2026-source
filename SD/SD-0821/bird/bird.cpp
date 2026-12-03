#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int mod=1e9+7;
int a[210000],ans=0,vis[210000],b[210000];
map<vector<int>,bool>mp;
int n,p;
int qp(int aa,int bb){
	int res=1;
	while(bb){
		if(bb&1)res=res*aa%mod;
		aa=aa*aa%mod;
		bb>>=1;
	}
	return res;
}
void dfs(int now){
	if(now>n){
		vector<int>vv;
		for(int i=1;i<=n;i++)vv.push_back(b[i]);
		if(!mp[vv]){
			int s=0;
			for(int i=1;i<=n;i++)s=(s+b[i])%mod;
			ans=(ans+qp(p,s))%mod;
			mp[vv]=1;
		}
		return ;
	}
	vector<int>v;
	for(int i=1;i<=n;i++)v.push_back(b[i]);
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			dfs(now+1);
			int jj=1;
			for(auto it:v){
				b[jj++]=it;
			}
			for(int k=1;k<=i;k++){
				for(int j=i;j<=n;j++){
					for(int o=k;o<=j;o++){
						b[o]=i;
					}
					dfs(now+1);
					jj=1;
					for(auto it:v){
						b[jj++]=it;
					} 
				}
			}
			vis[i]=0;
		}
	}
}
void solve(){
	ans=0;
	cin>>n>>p;
	mp.clear();
	for(int i=1;i<=n;i++)vis[i]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i];
	}
	dfs(1);
	cout<<ans<<endl;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
