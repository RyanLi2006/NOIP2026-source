#include<bits/stdc++.h>
#define int long long
using namespace std;
const int md=1000000007;
int qpw(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%md;
		x=x*x%md,y/=2;
	}
	return ans;
}
int n,p,a[5001],ans=0;
set<vector<int>>st;
void dfs(vector<int>cur){
	if(st.count(cur))return;
	st.insert(cur);
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				vector<int>nw=cur;
				for(int i=l;i<=r;i++)nw[i]=x;
				dfs(nw);
			}
		}
	}
}
void work(){
	cin>>n>>p;
	vector<int>ori;
	ori.push_back(0);
	for(int i=1;i<=n;i++)cin>>a[i],ori.push_back(a[i]);
	dfs(ori);
	for(auto x:st){
		int sm=0;
		for(int i:x)sm+=i;
		ans=(ans+qpw(p,sm))%md;
	}
	cout<<ans<<'\n';
	ans=0;
	st.clear();
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)work();
	return 0;
}
