#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define endl '\n'
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=(ret*a)%mod;
		b>>=1;
		a=(a*a)%mod;
	}
	return ret;
}
int a[N];
int b[N];
int n,p;
int ans=0;
map<vector<int>,bool>mp;
void dfs(int x){
	if(x>n){
		int sum=0;
		vector<int>g;
		for(int i=1;i<=n;i++){
			sum+=b[i];
			g.push_back(b[i]);
		}
		if(!mp.count(g)){
			mp[g]=1;
			ans=(ans+ksm(p,sum))%mod;
		}
		return;
	}
	dfs(x+1);
	vector<int>v;
	for(int i=1;i<=n;i++)v.push_back(b[i]);
	for(int k=1;k<=n;k++){
		for(int i=k;i>=1;i--){
			for(int j=i;j<=k;j++)b[j]=k;
			for(int j=k;j<=n;j++){
				b[j]=k;
				dfs(x+1);
			}
			for(int j=1;j<=n;j++){
				b[j]=v[j-1];
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<endl;
}
signed main(void){
	IOS;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
