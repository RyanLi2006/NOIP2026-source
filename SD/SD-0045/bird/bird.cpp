#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1000000007;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}return res;
}
int n,p,ans;
vector<int>a;
map<vector<int>,bool>vis;
void dfs(vector<int>vec){
	if(vis[vec]) return ;
	vis[vec]=1;
	int s=0;
	for(int i=1;i<=n;++i){
		s+=vec[i-1];
	}
	ans=(ans+ksm(p,s))%mod; 
	for(int x=1;x<=n;++x){
		for(int l=1;l<=x;++l){
			for(int r=x;r<=n;++r){
				vector<int>tmp=vec;
				for(int i=l;i<=r;++i) tmp[i-1]=x;
				dfs(tmp); 
			}
		}
	}
}
void solve(){
	ans=0;
	cin>>n>>p;
	vis.clear();
	a.clear();
	for(int i=0;i<n;++i){
		int x;
		cin>>x; 
		a.push_back(x);
	}
	dfs(a);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T=1;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
我无法刻画或转化所求结构 
我无法转移
我无法统计答案 
This problem is too hard.

*/
