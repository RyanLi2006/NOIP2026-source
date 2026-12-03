#include<bits/stdc++.h>
using namespace std;
#define rep(x,y,z) for(int x=y;x<=z;x++)
#define per(x,y,z) for(int x=y;x>=z;x--)
// 这完全不可做。我连性质A都不能做到O(n\log n)。 
const int N=2e5+7;
inline int read(){
	int w=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') w=w*10+c-'0',c=getchar();
	return w*f;
}
inline void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
} 
int T,testid,n,q,a[N],b[N],flgA=1;
vector<int> e[N];
int sum[N],f[N],g[N]; 
bool check(int mid){
	
}
void solveA(){
	rep(i,1,n) sum[i]=sum[i-1]+a[i];
	int now=0; 
	rep(i,1,n){
		now=min(now+a[i],b[i]);
		f[i]=now;
	}
	now=0;
	per(i,n,1){
		now=min(now+a[i],b[i]);
		g[i]=now;
	}
	int mn=1e18;
	rep(i,1,n){
		f[i]=min({f[i],sum[i],mn});
		int t=b[i]-sum[i-1];
		mn=min(t,mn);
	}
	mn=1e18;
	per(i,n,1){
		g[i]=min({g[i],sum[n]-sum[i-1],mn});
		int t=b[i]-(sum[n]-sum[i]);
		g[i]=min(g[i],t);
	} 
	int l=0,r=1e9,ans=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(check(mid)) ans=mid,r=mid-1;
		else l=mid+1;
	} 
}
void MAIN(){
	flgA=1;
	n=read(),q=read();
	rep(i,1,n) a[i]=read(),b[i]=read();
	rep(i,1,n) a[i]=min(a[i],b[i]);
	rep(i,1,n) e[i].clear();
	rep(i,1,n-1){
		int u=read(),v=read();
		e[u].push_back(v);
		e[v].push_back(u);
		flgA&=(u==i&&v==i+1);
	}
	if(flgA){
		solveA();
		return;
	}
}
signed main()
{
	testid=read(),T=read();
	while(T--) MAIN();
	return 0;
}
