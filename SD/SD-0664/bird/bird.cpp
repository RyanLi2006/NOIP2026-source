//when you use vector or deque,
//by OldDriverTree
#include<bits/stdc++.h>
#define range(vec) vec.begin(),vec.end()
#define tup array<int,3>
#define P pair<int,int>
#define int long long
#define mid (l+r>>1)
using namespace std;
const int N=5001,mod=1e9+7;
set<vector<int> > S;
int T,n,m,pw[N*N],ans;

int read() {
	int x=0; bool f=true; char c=0;
	while (!isdigit(c) ) f&=(c!='-'),c=getchar();
	while (isdigit(c) ) x=x*10+(c&15),c=getchar();
	return f?x:-x;
}
void dfs(vector<int> a)
{
	if (S.count(a) ) return; int sum=0;
	for (int i=1;i<=n;i++) sum+=a[i];
	S.insert(a); (ans+=pw[sum])%=mod;
	for (int l=1;l<=n;l++)
		for (int r=l;r<=n;r++)
			for (int x=l;x<=r;x++) {
				vector<int> b=a;
				for (int i=l;i<=r;i++) b[i]=x;
				dfs(b);
			}
}
main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(),T=read();
	while (T--) {
		n=read(),m=read(),pw[0]=1; vector<int> a(n+1);
		for (int i=1;i<=n*n;i++) pw[i]=pw[i-1]*m%mod;
		for (int i=1;i<=n;i++) a[i]=read();
		S.clear(),dfs(a),printf("%lld\n",ans),ans=0;
	}
	return 0;
}
/*
考虑判定（注意 b 可以有 0，此时需要 a 也是 0，他一定不会被覆盖，所有两边是独立的） 
即倒着操作 
每次选一个 (l,r,x)，要求 l<=x<=r，且 [l,r] 内所有数均为 ? 或 x，将 [l,r] 全变为 ?
要求最后 b_i 要么为 ? 要么为 a_i
那么枚举最后是 a_i 的位置，再做一个 DP
 
考虑 DAG 容斥
我们考察第一次区间覆盖，最后的位置 
那么每次钦定若干个位置，内部是一个区间，而其 
构成若干个区间
容斥系数为 (-1)^{cnt-1} 
考虑限制 
要求 [l,r] 不交 
这是什么锤子啊，要改为对子序列的限制 
假如子序列分为了若干段 
x 不能在其他段内部  
且 x 单调递增  
设 h[x][0/1] 表示上一个关键点为 x，是否放了 
转移考虑
若到同段关键点 
h[x][0]*f[y-x-1]->h[y][0]
h[x][1]*f[y-x-1]->h[y][1]
h[x][0]*f[y-x-1]*(sum_{i=x+1}^y p^{icnt})
若到不同段关键点
 
欸，还需知道个数，咋办 
如果在段中间钦定的，还要位置 
有点爆啊 
只会三次方  
什么锤子啊，这个东西会算重 
感觉还要做一个容斥啊 
不会啊 
*/
