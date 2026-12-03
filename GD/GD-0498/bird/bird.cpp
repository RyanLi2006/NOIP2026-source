#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,a,mod=1e9+7;
map<vector<int>,bool>dp;
void dfs(vector<int>v){
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				vector<int>nv;
				nv=v;
				for(int j=l;j<=r;j++){
					nv[j-1]=i;
				}
				if(!dp[nv]){
					dp[nv]=1;
					dfs(nv);
				}
			}
		}
	}
	return;
}
int fpow(int x,int y){
	int ret=1;
	while(y){
		if(y&1)ret*=x,ret%=mod;
		y>>=1,x*=x,x%=mod;
	}
	return ret;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		vector<int>v;
		for(int i=1;i<=n;i++){
			cin>>a;v.push_back(a);
		}
		dp.clear(),dp[v]=1,dfs(v);
		int ans=0;
		//vector<int>v2;
		for(auto i:dp){
			int sum=0;
			for(int j:i.first){
				sum+=j;
				//cout<<j<<" ";
			}
			//cout<<"\n"; 
			///v2.push_back(sum);
			ans+=fpow(p,sum);
			ans%=mod;
		}
		/*sort(v2.begin(),v2.end());
		for(int i:v2){
			cout<<i<<"\n";
		}*/
		cout<<ans<<"\n";
	}
	return 0;
} 
