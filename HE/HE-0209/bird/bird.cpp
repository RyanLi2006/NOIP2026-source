#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string.h>
#define Tp typename
#define int long long
#define N 5005
#define mod 1000000007
using namespace std;
inline void rd(){}
template<Tp T,Tp ...Arg>
void rd(T &x,Arg&... arg){
	x=0;bool f=true;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-')f=false;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+(c^'0');c=getchar();}
	x=f?x:-x;
	rd(arg...);
}
inline int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=(ans*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return ans%mod;
}
int c,t;
int n,p;
int a[N],y[N];
int ans;
void dfs(int x,int l,int r,int cnt){
	if(x>n||l>r)return;
	if(x<l||x>r)return;
	if(cnt>10000)return;
	for(int i=l;i<=r;i++){
		a[i]=x;
	}
	for(int i=l;i<=r;i++){
		for(int j=i;j<=r;j++){
			dfs(x,i,j,cnt+1);
		}
	}
	for(int i=1;i<=n;i++){
		if(i==x)continue;
		dfs(i,1,1,cnt+1);
	}
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
	}
	ans=(ans+qpow(p,sum))%mod;
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	rd(c,t);
	while(t--){
		rd(n,p);
		for(int i=1;i<=n;i++){
			rd(a[i]);
			y[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				a[i]=y[i];
			}
			dfs(i,1,1,1);
		}
		printf("%lld\n",ans);
		ans=0;
	}
}

/*
0 3
1 2
0 4 2 2
1 2
3 1
2 1 0
*/
