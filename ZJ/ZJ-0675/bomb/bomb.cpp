#include<bits/stdc++.h>
#include<cassert>
#define int long long
using namespace std;
const int N=505,inf=1e18;
vector<int>g[N];
int a[N],b[N];
void solve(){
	int n,qu;cin>>n>>qu;
	for(int i=0;i<n;i++) g[i].clear();
	for(int i=0;i<n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v;u--,v--;
		g[u].push_back(v),g[v].push_back(u);
	}
	for(int qq=1;qq<=qu;qq++){
		int x,y;cin>>x>>y;x=min(x,n),y=min(y,n);
		map<vector<int>,int>mp;queue<vector<int> >q;
		for(int i=0;i<n;i++) q.push({1<<i,i,x,y});
		set<int>SS;
		while(!q.empty()){
			vector<int>v=q.front();q.pop();
			int S=v[0],u=v[1],xx=v[2],yy=v[3];SS.insert(S);
			if(xx){
				for(int uu:g[u]){
					vector<int>vv={S|(1<<uu),uu,xx-1,yy};
					if(!mp.count(vv)) mp[vv]=1,q.push(vv);
				}
			}
			if(yy){
				for(int i=0;i<n;i++){
					if((S>>i)&1){
						vector<int>vv={S,i,xx,yy-1};
						if(!mp.count(vv)) mp[vv]=1,q.push(vv);
					}
				}
			}
		}
		int ans=inf;
		for(int S:SS){
			vector<int>dp(1<<n,inf);dp[S]=0;
			vector<int>aa(n);
			for(int i=0;i<n;i++) aa[i]=((S>>i)&1?0:a[i]);
			for(int T=0;T<(1<<n);T++){
				if(dp[T]<inf){
					for(int u=0;u<n;u++){
						if((T>>u)&1) continue;
						vector<int>vv;int bad=0;
						for(int v:g[u]){
							if((T>>v)&1) vv.push_back(aa[v]);
							else bad++;
						}
						if(bad>1) continue;
						sort(vv.begin(),vv.end());
						int w=aa[u];
						if(!vv.empty()) w+=vv.back();
						if((int)vv.size()>1) w+=vv[(int)vv.size()-2];
						w=min(w,b[u]);
						dp[T|(1<<u)]=min(dp[T|(1<<u)],max(dp[T],w));
					}
				}
			}
			ans=min(ans,dp[(1<<n)-1]);
		}
		cout<<ans<<" \n"[qq==qu];
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--) solve();
	return 0;
}