#include<bits/stdc++.h>
using namespace std;
using ll=long long;
namespace SolverT3{
	const ll mod=1e9+7;
	int tim[105];
	map<int,int>vis;
	int n;
	int las=0;
//	ll f[5005][5005],g[5005][5005],h[5005][5005];
	ll pw[25005005];
	int a[5005],pr[5005];
	int nxt[5005];
	void dfs(int u){
		int aa=0,c=0;
		for(int i=1;i<=n;i++)aa=aa*10+a[i],c+=a[i];
		if(vis[aa]&&vis[aa]<=u)return;
		if(!vis[aa])vis[aa]=u,tim[c]++;
		vis[aa]=u;
		if(u>n)return;
		int b[105];
		for(int i=1;i<=n;i++)b[i]=a[i];
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=min(i,j);k<=max(i,j);k++)a[k]=i;
				dfs(u+1);
				for(int k=1;k<=n;k++)a[k]=b[k];
			}
		}
	}
	void Elaina(){
		int p;
		cin>>n>>p;
		vis.clear();
		for(int i=0;i<=n*n;i++)tim[i]=0;
		pw[0]=1;
		for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
		for(int i=1;i<=n;i++)cin>>a[i],pr[i]=pr[i-1]+a[i];
		nxt[n]=n+1;
		for(int i=n-1;i>=1;i--){
			if(a[i]!=a[i+1])nxt[i]=i+1;
			else nxt[i]=nxt[i+1];
		}
		ll ans=0;
		if(n<=6){
			dfs(1);
			for(int i=0;i<=n*n;i++)ans=(ans+pw[i]*tim[i])%mod;
			cout<<ans<<'\n';
			return;
		}
//		for(int i=0;i<=n;i++)for(int j=1;j<=n+1;j++)f[i][j]=g[i][j]=h[i][j]=0;
//		g[0][1]=1;
//		for(int i=2;i<=n+1;i++)g[0][i]=pw[pr[i-1]];
//		ll ans=pw[pr[n]];
//		h[1][1]=1;
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n;j++){
//				g[i][j]=(g[i][j]+h[i][j])%mod;
//				if(j>i&&a[j-1]!=i){
//					if(a[j-1]!=i)ans=(ans+f[i][j]*pw[pr[n]-pr[j-1]])%mod;
//					h[i+1][j]=(h[i+1][j]+f[i][j])%mod;
//				}
//				f[i][j+1]=(f[i][j+1]+f[i][j]*pw[i])%mod;
//				h[i][j+1]=(h[i][j+1]+h[i][j]*pw[a[j]])%mod;
//				g[i+1][j]=(g[i+1][j]+g[i][j])%mod;
//				if(a[j]!=i&&(j<=i||a[i]==i&&nxt[i]==j))f[i][j+1]=(f[i][j+1]+g[i][j]*pw[i])%mod;
//			}
//		}
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n+1;j++)cout<<f[i][j]<<' ';
//			cout<<'\n';
//		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n+1;j++)cout<<g[i][j]<<' ';
//			cout<<'\n';
//		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n+1;j++)cout<<h[i][j]<<' ';
//			cout<<'\n';
//		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++)ans=(ans+f[i][n+1])%mod; 
//		cout<<ans<<'\n';
	}
	void Recall(){
		freopen("bird.in","r",stdin);
		freopen("bird.out","w",stdout);
		ios::sync_with_stdio(0);cin.tie(0);
		int bulijiojiodibulido,T;
		cin>>bulijiojiodibulido>>T;
		while(T--)Elaina();
	}
}
int main(){
	SolverT3::Recall();
}
/*
爆搜4-8分
如果有一个2^n状物可以获得36分
全零28分，计数20分
拼起来高达76分 
能否 DP
感觉转移柿子要想一下
因为还有一个初始序列，我们需要防止算重

不对，t4的小L不会是NOI D1T3的小L吧
 
0 1
2 10
0 0

全假完了
我们先对 [1,3]变成3，再对[2,3]变成2，即可得到 3,2,2
他不是单增的！
包括我们 [1,6]变6，[2,7]变7，[3,6]变6，[4,7]变7，[5,6]变6，[6,7]变7，得到 6,7,6,7,6,7,7
所以，全假完了！！

无效思考一个半小时！！
如何队线，如何二倍队线，如何三倍队线！！

先写t4暴力去

t4暴力咋写
呃呃

那还是思考t3
有哪些不合法的情况？
如果a[i]>=i+1，且a[i+1]<=i，就不合法
还有那些是不合法的
[3,2,1]也不合法
我们得思考出，判定不合法的条件
以及一段有多少种合法方案

完了，暴力啥都没看出来

诶是不是可以把合法换成不合法，再看一遍
看不合法也啥也没看出来
难道旅途到此为止了？

感觉这次会不会有很多人不会写t3t4暴力
不会t3t4都是简单题吧

感觉更可能是两个黑

黄青黑黑吧

6^12也搜不完啊

可以进行剪枝

还剩15分钟，尝试打t4暴力
t4暴力咋打？？ 
*/ 
