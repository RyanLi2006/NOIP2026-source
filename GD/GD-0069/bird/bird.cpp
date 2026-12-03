#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){
	x=0;
	T w=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') w=-1;
		c=getchar();
	}
	while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	x*=w;
}
template<typename T> inline void write(T x){
	if(x<0) putchar('-'),x=(~x)+1;
	if(x>9) write(x/10);
	putchar(x%10^48);
}
typedef long long ll;
const int N=5e3+10,mod=1e9+7;
int f[N][N],pw[N*N];
int n,p,a[N],nxt[N],sum[N];
int pos[N];
void ads(int &x,int y){
	x=(x+y>=mod ? x+y-mod : x+y);
}
void solve(){
	read(n),read(p);
	for(int i=1;i<=n;++i) read(a[i]);
	for(int i=0;i<=n;++i) pos[i]=nxt[i]=n+1;
	pw[0]=1;
	for(int i=1;i<=n*n;++i) pw[i]=1ll*pw[i-1]*p%mod;
	for(int i=1;i<=n*n;++i) ads(pw[i],pw[i-1]);
	for(int i=n;i>=1;--i){
		nxt[i]=pos[a[i]];
		pos[a[i]]=i;
	}
	for(int i=0;i<=n;++i){
		for(int j=0;j<=n+1;++j) f[i][j]=0;
	}
	f[0][n+1]=1;
	sum[0]=1;
	for(int i=1;i<=n;++i){
		for(int j=0;j<i;++j){
			for(int k=j+1;k<=i;++k){
				int tmp=k*(i-j);
				ads(f[i][k],1ll*(sum[j]-f[j][k]+mod)%mod*pw[tmp]%mod);
			}
		}
		for(int j=i-1;j>=0;--j){
//			if(a[k]!=)
			for(int k=i;k>j;--k){
				if(a[k]!=a[i]) break;
				if(a[k]<=j||a[k]>i){
//					ads(f[i][a[k]],1ll*)
				}
			}
		}
		sum[i]=0;
		for(int j=0;j<=n+1;++j) ads(sum[i],f[i][j]);
	}
	int ans=0;
	for(int i=0;i<=n;++i) ads(ans,f[n][i]);
	write(ans),putchar('\n');
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T,cid;
	read(cid);
	read(T);
	while(T--) solve();
	return 0;
}
/*
0 1
1 2
0

考虑找充要条件

显然充要条件是，每个区间中间至少有一个等于这个区间的值的数。

考虑 n^3 的一个 dp？

设 f(i) 表示前 i 个的总权值和且最后一段为 j，然后考虑

枚举前面的转移点，再美剧中间这段区间覆盖的情况？

我们要强制前面和后面的两种权值不同。 

于是我们暂时得到一个 n^3

对于，充要条件为

- 如果一种颜色的左右端点包含的区间


考虑让我们的染色是往底下没有染过的地方来染 
*/
