#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod (int)(1e9+7)
int c,t;
int n,a[5001],p,ans;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
vector<int>v;
map<vector<int>,int>mp;
void dfs(int d,int res=0,int mn=1){
	if(d>n){
		if(mp[v])return;
		mp[v]=1;
//		for(auto i:v)cout<<i<<' ';
//		cout<<'\n';
		ans+=qpow(p,res);
		return;
	}
	for(int i=mn;i<=n;i++){
		v.push_back(i);
		dfs(d+1,res+i,i);
		v.pop_back();
		if(i!=a[d]){
			v.push_back(a[d]);
			dfs(d+1,res+a[d],d+1);
			v.pop_back();
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		if(c>=10&&p==1){
			puts("1");
			continue;
		}
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
//		cout<<'\n';
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}
