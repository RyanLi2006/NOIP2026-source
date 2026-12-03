//SN-0202 西安铁一中学 王圣凯 
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int n,p,ans;
map<vector<int>,int>v;
void dfs(const vector<int> &a){
	if(v[a])return ;v[a]=1;
	int s=0,ret=1;for(int i=0;i<n;i++)s+=a[i];
	for(int i=1;i<=s;i++)ret=(ret*p)%mod;
	ans=(ans+ret)%mod; 
	for(int k=0;k<n;k++)for(int l=0;l<=k;l++){
		vector<int>b=a;for(int i=l;i<=k;i++)b[i]=k+1;dfs(b);
		for(int r=k+1;r<n;r++)b[r]=k+1,dfs(b);
	}
}
void sol(){
	cin>>n>>p;vector<int>a(n);ans=0;
	for(int i=0;i<n;i++)cin>>a[i];v.clear();
	dfs(a);cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;cin>>c>>t;while(t--)sol(); 
	return 0;
}

