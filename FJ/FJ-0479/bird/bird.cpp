#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,mod=1e9+7;
int sid,T,n,bas,a[N];
ll ans;
map<vector<int>,bool>vis;
ll power(ll x,int y){
	ll z=1;
	for(;y;y>>=1){
		if(y&1)z=z*x%mod;
		x=x*x%mod;
	}
	return z;
}
void dfs(vector<int>vc){
	if(vis[vc])return;
	vis[vc]=1;
	vector<int>nxt;
	int sum=0;
	for(int i:vc)nxt.emplace_back(i),sum+=i;
	ans=(ans+power(bas,sum))%mod;
	for(int i=0;i<n;++i)
		for(int j=i;j<n;++j)
			for(int k=i;k<=j;++k){
				for(int l=i;l<=j;++l)nxt[l]=k+1;
				dfs(nxt);
				for(int l=i;l<=j;++l)nxt[l]=vc[l];
			}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&sid,&T);
	while(T--){
		vis.clear();
		scanf("%d%d",&n,&bas);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		ans=0;
		vector<int>vc(0);
		for(int i=1;i<=n;++i)vc.emplace_back(a[i]);
		dfs(vc);
		printf("%lld\n",ans);
	}
	return 0;
} 

/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3
*/
