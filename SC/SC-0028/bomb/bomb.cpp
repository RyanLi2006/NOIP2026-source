#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr bool online=1;
int c,t,n,m,a[200005],b[200005],rds[15],rdc;
vector<int>son[200005];
int dp[1<<13][25][13],ans,v[15];
int vcc[1<<13],val[1<<13];
inline void dfs(int vis,int mx){
	if(mx>=ans) return;
	if(vis==((1<<n)-1)){ ans=mx; return; }
	for(int i=0;i!=n;++i)
		if(!(vis>>i&1)){
			int cnt=rdc=0;
			for(int j:son[i]) cnt+=(vis>>j&1);
			if(cnt>=son[i].size()-1){
				for(int j:son[i])
					if(vis>>j&1) rds[++rdc]=v[j];
				if(!rdc) v[i]=min(a[i],b[i]);
				else if(rdc==1) v[i]=min(a[i]+rds[1],b[i]);
				else{
					sort(rds+1,rds+rdc+1,greater<int>());
					v[i]=min(a[i]+rds[1]+rds[2],b[i]);
				}
				dfs(vis|(1<<i),max(mx,v[i])); v[i]=0;
			}
		}
}
signed main(){
	if(online)
		freopen("bomb.in","r",stdin),
		freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	/*
	因为只能引爆
	对于 n<=12 的怎么解决：
	首先状压解决引爆某一个集合的最小代价
	然后询问的时候直接 dp_{S,i,k} 表示拆了S，用i动
	现在在k的最小传送次数
	直接暴力转移的时间复杂度就差不多是对的
	然后我们就得到了若干可行的拆除集合，再进行状压求最小代价即可

	上个厕所给 T2 的 100 想出来了
	那也就是下限有了，但是上限属实不高

	不是等一下，怎么威力本身还是一个变量？？？
	没事，搜索的时间复杂度好像是对的
	好像？
	不会分析，不想分析，喵呜
	*/
	for(cin>>c>>t;t;t--){
		cin>>n>>m;
		for(int i=0;i!=n;++i) son[i].clear();
		for(int i=0;i!=n;++i) cin>>a[i]>>b[i];
		for(int i=1,l,r;i!=n;++i)	
			cin>>l>>r,l--,r--,
			son[l].emplace_back(r),
			son[r].emplace_back(l);
		if(n>12&&c>=3){
			//开始骗分
			//最多删掉 mc 个点，最少删掉 mc/2 个点
			//一般来说 tc 不小，那取 mc 个就比较合适
			//我们直接按照 b 从大到小排序
			//钦定前几个被删掉
			sort(b,b+n); b[n]=b[n+1]=0;
			for(int qpc=1,mc,tc;qpc<=m;++qpc){
				cin>>mc>>tc; ans=1e18;
				mc=min(mc,n);
				cout<<b[mc+1]<<" ";
			}
			cout<<endl;
			continue;
		}
		memset(dp,0x0f,sizeof dp);
		for(int i=0;i!=n;++i) dp[1<<i][0][i]=0;
		for(int j=0;j<=n*2-1;++j)
			for(int i=1;i!=(1<<n);++i){
				for(int k=0;k!=n;++k)
					if(dp[i][j][k]<=20)
						for(int l=0;l!=n;++l)
							if(i>>l&1) dp[i][j][l]=min(dp[i][j][l],dp[i][j][k]+1);
				for(int k=0;k!=n;++k)
					if(dp[i][j][k]<=20)
						for(int l:son[k])
							dp[i|(1<<l)][j+1][l]=min(dp[i|(1<<l)][j+1][l],dp[i][j][k]);
			}
		for(int qpc=1,mc,tc;qpc<=m;++qpc){
			cin>>mc>>tc; ans=1e18;
			mc=min(mc,n*2-1);
			for(int i=0;i!=(1<<n);++i){
				vcc[i]=val[i]=0;
				for(int j=0;j<=mc;++j)
					for(int k=0;k!=n;++k)
						if(dp[i][j][k]<=tc){
							vcc[i]=val[i]=1;break;
						}
			};
			for(int j=0;j!=n;++j)
				for(int i=0;i!=(1<<n);++i)
					if(i>>j&1)
						vcc[i^(1<<j)]+=vcc[i];
			for(int i=0;i!=(1<<n);++i)
				if(val[i]&&vcc[i]==1)
					dfs(i,0);
			cout<<ans<<' ';
		}
		cout<<endl;
	}
	return 0;
}
//1232 passed 8pts samples exp 8pts
/*
整体难度感觉是这样的：T1 送了，T2 降了，T3T4 不给骗了
打的很难受，但是也确实没有什么招了，T3T4 都完全只能拿指数级暴力的分
就是这分不高不低的才让人最难办了（
well, anyway.
*/