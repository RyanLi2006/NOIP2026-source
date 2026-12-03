#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
inline void add(int &a,int b){((a+=b)>=mod)?(a-=mod):a;}
int n,ans,a[N],p[N*N],C[N][N],opt[N],dp[1<<16],f[1<<16],sum[1<<16][17][17],sum2[1<<16][17];
inline void dfs(int u){
	if(u==n+1){
	  // 0 树，1 单独。
	  int res=1;
	  for(int i=1;i<=n;++i){
		if(opt[i]!=1)continue;
		if((a[i]==i)||(a[i]&&opt[a[i]]!=1))return;
		res=1ull*res*p[a[i]]%mod;
	  }
	  int s=0;
	  for(int i=1;i<=n;++i){
		if(!opt[i])
		  s|=1<<(i-1);
	  }
	  add(ans,1ull*res*sum2[s][n]%mod);
	  return;
	}
	for(int j=0;j<2;++j){
	  opt[u]=j;
	  dfs(u+1);
	}
}
inline int lowbit(int x){return x&(-x);}
inline void solve(){
	cin>>n>>p[1];
	for(int i=2;i<=n*n;++i)p[i]=1ull*p[i-1]*p[1]%mod;
	for(int i=1;i<=n;++i)cin>>a[i];
	int limit=1<<n;
	memset(dp,0,sizeof(dp));
	memset(f,0,sizeof(f));
	memset(sum,0,sizeof(sum));
	memset(sum2,0,sizeof(sum2));
	sum[0][0][0]=sum2[0][0]=f[0]=dp[0]=1;
	for(int i=1;i<=n;++i)sum[0][0][i]=sum2[0][i]=1;
	for(int s=1;s<limit;++s){
	  for(int i=1;i<=n;++i){
		if(!((s>>(i-1))&1))continue;
		int t=s^(1<<(i-1));
		for(int j=0;j<=n;++j){
		  if(!sum[t][j][n])continue;
		  add(f[s],1ull*p[j*i]*sum[t][j][n]%mod);
		  add(dp[s],1ull*p[(j+1)*i]*sum[t][j][n]%mod);
		}
	  }
	  int S=(limit-1)^s;
	  for(int i=0;i<=n;++i)
	  for(int t=S;1;t=(t-1)&S){
		if(sum[t][i][__lg(lowbit(s))+1])
		  add(sum[s|t][i+1][__lg(lowbit(s))+1],1ull*sum[t][i][__lg(lowbit(s))+1]*f[s]%mod);
		if(!t)break;
	  }
	  for(int t=S,flag=0;!flag;t=(t-1)&S){
		add(sum2[s|t][__lg(lowbit(s))+1],1ull*sum2[t][__lg(lowbit(s))+1]*dp[s]%mod);
		if(!t)flag=1;
	  }
	  for(int i=1;i<=n;++i){
		add(sum2[s][i],sum2[s][i-1]);
		for(int j=0;j<=n;++j)add(sum[s][j][i],sum[s][j][i-1]);
	  }
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	for(int i=0;i<N;++i){
	  C[i][0]=1;
	  for(int j=1;j<=i;++j){
		C[i][j]=C[i-1][j-1];
		add(C[i][j],C[i-1][j]);
	  }
	}
	p[0]=1;
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
/*
观察一下什么样的序列合法。

a_i=i 是只要有 a_i=i 的位置就合法。否则一定不合法？

先考虑 a_i=0。

如果 i 到 b_i 这段路径上没有 0 就是合法的，并且每一段要有一个 b_i=i。

不对

条件应该是不能成环。

也就是每个点都会指向一个 b_i=i 的位置？

想一下怎么做 a_i=0。

从前往后加入一个点的决策：

往后连，并把前面的若干点连过来。

如果之前没有点连过来，那么可以不连。

往前面一个没连过来的点连。并把若干个其它点连过来。

连自己，并把前面若干点连过来。

f_{i,j} 为加了前 i 个点，有 j 个棵内向树的贡献。但是怎么处理 a_i=0 呢。哦是不是可以不管来着。

要做的事情应该是，给每个点指定一个连向的点，形成若干个内向树。一个点如果不被指向也可以直接选 a_i=b_i。

注意选了 a_i=b_i 的我们不认为 i 指向了 a_i。

这样，我们把 i 的贡献放在 a_i 处理。

我们记不了前面的，那换一下 DP 方法。

f_{i,j} 为加了前 i 个点，钦定有 j 个点要连过来。

我要先把这个 36 写了。

3^n 枚举哪些点当根，哪些点当树上节点，哪些点单独。

钦定能单独必须要 (a_i!=i 并且 a_i 也是单独的) 或者 a_i=0

这个贡献有点难算。

*/