#include <bits/stdc++.h>
using namespace std;
const int N=1000;
const int MOD=1e9+7;
int c,t;
int n,p;
int a[N];
map<vector<int>,bool> mp;
int ans;
void dfs(vector<int> x,int cnt,int now){
	if(cnt==4){
		if(mp[x]==true)return;
		mp[x]=true;
		int cntt=0;
		for(int i=1;i<=n;i++){
			cntt+=x[i];
		}
		ans+=pow(p,cntt);
		ans%=MOD; 
		return;
	}
	for(int i=1;i<=n;i++)dfs(x,cnt+1,i);
	vector<int> tmp(N);
	for(int i=1;i<=n;i++)tmp[i]=x[i];
	tmp[now]=now;
	for(int i=1;i<=n;i++)dfs(tmp,cnt+1,i);
	for(int l=now;l>=1;l--){
		tmp[l]=now;
		for(int i=1;i<=n;i++)dfs(tmp,cnt+1,i);
		for(int r=now+1;r<=n;r++)tmp[r]=x[r];
		for(int r=now+1;r<=n;r++){
			tmp[r]=now;
			for(int i=1;i<=n;i++)dfs(tmp,cnt+1,i);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		mp.clear();
		vector<int> x(N);
		for(int i=1;i<=n;i++)x[i]=a[i];
		for(int i=1;i<=n;i++)dfs(x,0,i);
		cout<<ans<<endl;
	}
	return 0;
}
