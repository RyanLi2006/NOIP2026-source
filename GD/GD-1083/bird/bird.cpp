#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define vi vector<int>
const int mod=1e9+7;
map<vector<int>,int>mp;
int n,p;
int po(int x,int y){
	int re=1;
	while(y){
		if(y&1)(re*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}return re;
}
void clear(){
	map<vector<int>,int> p2;
	swap(mp,p2);
}
int ans=0;
void dfs(vi x){
	if(mp[x]) return;
	mp[x]=1;
	int sum=0;
	for(int v:x) sum+=v;
	(ans+=po(p,sum))%=mod; 
	for(int i=1;i<=n;i++){
		for(int j=0;j<i;j++){
			vi ne=x;
			for(int l=j;l<i-1;l++) ne[l]=i;
			for(int k=i-1;k<n;k++){
				ne[k]=i;
				dfs(ne);
			}
		}
	}
}
void sol(){
	clear();
	ans=0;
	vi q;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		int x;cin>>x;
		q.pb(x);
	}
	dfs(q);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) sol();
	return 0;
}
