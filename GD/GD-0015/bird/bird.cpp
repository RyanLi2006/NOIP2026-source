#include<bits/stdc++.h>
using namespace std;bool Mbe;
typedef long long ll;typedef unsigned __int128 u128;
const int P=1e9+7;const u128 brt=((u128)1<<64)/P;
inline int Mod(ll x){x-=(x*brt>>64)*P;return x<P?x:x-P;}
struct mit{
	int x;mit(){}mit(int x):x(x){}
	operator int()const{return x;}
	mit operator+(int y)const{y+=x;return y<P?y:y-P;}
	mit operator-(int y)const{y=x-y;return y<0?y+P:y;}
	mit operator*(int y)const{return Mod((ll)x*y);}
	void operator+=(int y){x+=y;x>=P&&(x-=P);}
	void operator-=(int y){x-=y;x+=x>>31&P;}
	void operator*=(int y){x=Mod((ll)x*y);}
};
namespace MAOJUN{

typedef vector<int> vi;
const int N=20,S=1<<16;
int n,p,a[N];mit v[N],pr[N];

set<vi>vs;
void dfs(vi a){
	if(vs.find(a)!=vs.end())return;
	vs.insert(a);
	for(int l=1;l<=n;l++)for(int x=l;x<=n;x++)for(int r=x;r<=n;r++){
		vi b=a;
		for(int i=l;i<=r;i++)b[i-1]=x;
		dfs(b);
	}
}
mit dp[S],ndp[S],f[N][N],g[N][N];
inline void slv(){
	scanf("%d%d",&n,&p);
	v[0]=1;
	for(int i=1;i<=n;i++)v[i]=v[i-1]*p;
	for(int i=1;i<=n;i++)pr[i]=pr[i-1]+v[i];
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	if(n<=6){
		vs.clear();
		dfs(vi(a+1,a+n+1));
		mit sm=0;
		for(vi b:vs){
			mit w=1;
			for(int i:b)w*=v[i];
			sm+=w;
		}
		printf("%d\n",sm);return;
	}
	for(int l=1;l<=n;l++)for(int r=l;r<=n;r++)f[l][r]=0;
	for(int l=1;l<=n;l++){
		dp[0]=1;
		for(int i=l;i<=n;i++){
			for(int s=0;s<1<<i-l+1;s++)ndp[s]=0;
			for(int s=0;s<1<<i-l;s++)if(dp[s]){
				ndp[s|1<<i-l]+=dp[s];
				ndp[s]+=dp[s]*(pr[i-1]-(s?pr[__lg(s)+l]:pr[l-1]));
			}
			for(int s=0;s<1<<i-l+1;s++)dp[s]=ndp[s];
			for(int k=0;k<=i-l;k++)for(int s=0;s<1<<i-l+1;s++)if(s>>k&1)
				dp[s^1<<k]+=dp[s]*v[i];
			f[l][i]=dp[0];
		}
	}
	// for(int l=1;l<=n;l++,puts(""))for(int r=l;r<=n;r++)
	// 	printf("%d ",f[l][r]);
	for(int l=n;l;l--)for(int r=l;r<=n;r++){
		g[l][r]=f[l][r];
		for(int k=l;k<r;k++)g[l][r]-=g[l][k]*f[k+1][r];
	}
	// for(int l=1;l<=n;l++,puts(""))for(int r=l;r<=n;r++)
	// 	printf("%d ",g[l][r]);
	for(int i=1;i<=n;i++)dp[i]=0;
	dp[0]=1;
	for(int r=1;r<=n;r++){
		if(a[r]!=r)dp[r]=dp[r-1]*v[a[r]];
		for(int l=1;l<=r;l++)
			dp[r]+=dp[l-1]*g[l][r];
	}
	printf("%d\n",dp[n]);
}
inline void main(){int T;scanf("%*d%d",&T);while(T--)slv();}

}bool Med;int main(){
#ifdef IO
	freopen("C/spc2.in","r",stdin);
	freopen(".out","w",stdout);
#endif
#ifdef TM
	atexit([]{fprintf(stderr,"%.lfms\n%lfMB\n",clock()*1000./CLOCKS_PER_SEC,(&Mbe-&Med)/1024./1024);});
#else
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
#endif
	MAOJUN::main();
	return 0;
}