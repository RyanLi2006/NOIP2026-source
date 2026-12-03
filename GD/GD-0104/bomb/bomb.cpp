#include<bits/stdc++.h>
using namespace std;
constexpr int maxn=12;
int dp[1<<maxn][150][maxn][maxn];
int ans[1<<maxn];
int p[maxn];
int in[maxn];
vector<int> e[maxn];
int a[maxn];
int b[maxn];
int m1[maxn];
int m2[maxn];
int n;
int solve(int bs){
	int cnt=0;
	for(int i=0;i<n;i++)if((bs>>i)&1)p[cnt++]=i;
	int ans=0;
	memset(in,0,sizeof(in));
	memset(m1,0,sizeof(m1));
	memset(m2,0,sizeof(m2));
	for(int i=0;i<cnt;i++)for(auto x:e[p[i]])if((bs>>x)&1)in[x]++;
	queue<int> q;
	for(int i=0;i<cnt;i++)if(in[p[i]]<=1)q.push(p[i]);
	while(q.size()){
		int x=q.front();q.pop();
		int pw=min((long long)b[x],(long long)a[x]+m1[x]+m2[x]);
		ans=max(ans,pw);
		for(auto y:e[x])if((bs>>y)&1){
			in[y]--;
			if(m1[y]<pw)m2[y]=m1[y],m1[y]=pw;
			else if(m2[y]<pw)m2[y]=pw;
			if(in[y]==1)q.push(y);
		}
	}
	return ans;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int subid;cin>>subid;
	int t;cin>>t;
	while(t--){
		cin>>n;
		int q;cin>>q;
		for(int i=0;i<n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			u--,v--;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		memset(dp,0x3f,sizeof(dp));
		for(int bs=0;bs<(1<<n);bs++)
			for(int i=0;i<=144;i++)
				for(int j=0;j<n;j++)
					for(int nw=0;nw<n;nw++)if(!((bs>>nw)&1)){
						if(!i&&!j)dp[bs][i][j][nw]=solve(bs);
						else{
							if(i)
								for(auto x:e[nw])
									dp[bs][i][j][nw]=min(dp[bs&((1<<n)-1-(1<<x))][i-1][j][x],dp[bs][i][j][nw]);
							if(j)
								for(int x=0;x<n;x++)
									if(!((bs>>x)&1))
										dp[bs][i][j][nw]=min(dp[bs][i][j-1][x],dp[bs][i][j][nw]);
						}
					}
		for(int i=1;i<=q;i++){
			int p,r;
			cin>>p>>r;
			p=min(p,144);
			r=min(r,n-1);
			int ans=1e9;
			for(int i=0;i<n;i++)ans=min(ans,dp[(1<<n)-1-(1<<i)][p][r][i]);
			cout<<ans<<" \n"[i==q];
		}
	}
}
