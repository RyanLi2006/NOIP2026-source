#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int n,p,ans;
set<vector<int>>vis;
inline int ksm(int x,int k){
	int ret=1;
	while(k){
		if(k&1)ret=ret*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return ret;
}
void dfs(vector<int>now){
	if(vis.find(now)!=vis.end())return;
	int sum=0;vis.insert(now);
	for(int i=0;i<now.size();i++)sum=(sum+now[i])%mod;
	ans=(ans+ksm(p,sum))%mod;
	for(int l=0;l<now.size();l++){
		for(int r=0;r<now.size();r++){
			for(int k=l;k<=r;k++){
				vector<int>nxt=now;
				for(int i=l;i<=r;i++)nxt[i]=k+1;
				dfs(nxt);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		ans=0;
		vector<int>qs;
		scanf("%lld%lld",&n,&p);
		for(int i=1,x;i<=n;i++)scanf("%lld",&x),qs.push_back(x);
		dfs(qs);vis.clear();
		printf("%lld\n",ans);
	}
	return 0;
}