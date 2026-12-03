#include<bits/stdc++.h>
using namespace std;
int c,T,n;
long long p,a[5005],pw[5005],ans;
const long long mod=1000000007;
bool book[5005][5005];
map<vector<int>,bool>mp;
vector<int>aa;
void dfs(vector<int>aa){
	if(!mp[aa]){
		mp[aa]=true;
		long long sum=1;
		for(int i=1;i<=n;++i)sum*=pw[aa[i]],sum%=mod;
		ans+=sum,ans%=mod;
		return;
	}
	vector<int>aaa=aa;
	for(int i=1;i<=n;++i){
		for(int j=i;j<=n;++j){
			if(!book[i][j]){
				book[i][j]=true;
				for(int u=i;u<=j;++u)aaa[u]=i;
				dfs(aaa);
				for(int u=i;u<=j;++u)aaa[u]=j;
				dfs(aaa),book[i][j]=false,aaa=aa;
			}
		}
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p,pw[0]=1,aa.clear(),ans=0,aa.emplace_back(0);
		for(int i=1;i<=n;++i)cin>>a[i],pw[i]=pw[i-1]*p%mod,aa.emplace_back(a[i]);
		for(int i=1;i<=n;++i)for(int j=1;j<=n;++j)book[i][j]=false;
		dfs(aa),cout<<ans<<"\n";
	}
	return 0;
}
