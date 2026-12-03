#include<bits/stdc++.h>
#define gt getchar
#define pt putchar
#define fst first
#define scd second
#define pb push_back
#define eb emplace_back
#define SZ(s) ((int)s.size())
#define all(s) s.begin(),s.end()
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ld;
const int N=5005;
const int mod=1e9+7;
using namespace std;
typedef pair<int,int> pii;
template<class T,class I> inline bool chkmax(T &a,I b){return a<b?a=b,1:0;}
template<class T,class I> inline bool chkmin(T &a,I b){return a>b?a=b,1:0;}
inline bool __(char ch){return ch>=48&&ch<=57;}
template<class T> inline void read(T &x){
	x=0;char ch=gt();bool sgn=0;
	while(!__(ch)) sgn|=(ch=='-'),ch=gt();
	while(__(ch)) x=(x<<1)+(x<<3)+(ch&15),ch=gt();
	if(sgn) x=-x;
}
template<class T,class ...I> inline void read(T &x,I &...x1){
	read(x);
	read(x1...);
}
template<class T> inline void print(T x){
	static char stk[70];int top=0;
	if(x<0) pt('-');
	do{stk[++top]=(x>=0?(x%10+48):-(x%10)+48),x/=10;}while(x);
	while(top) pt(stk[top--]);
}
template<class T> inline void printsp(T x){
	print(x);
	putchar(' ');
}
template<class T> inline void println(T x){
	print(x);
	putchar('\n');
}
int c,T,n,p,a[N],f[N],g[N],pw[N*N];
inline bool chk(int x,int l,int r){return l<=x&&x<=r;}
inline void add(int &a,int b){
	a+=b;
	if(a>=mod) a-=mod;
}
inline void del(int &a,int b){
	a+=b;
	if(a>=mod) a-=mod;
}
int dp[N][2],pre[N],suf[N];
inline int calc(int n){
	for(int i=1;i<=n;++i) pre[i]=(pre[i-1]+pw[i])%mod;
	suf[n+1]=0;
	for(int i=n;i>=1;--i) suf[i]=(suf[i+1]+pw[i])%mod;
	int ans=1;
	for(int i=1;i<=n;++i) ans=1ll*ans*pre[n]%mod;
	dp[0][1]=1; 
	for(int i=1;i<=n+1;++i){
		dp[i][0]=dp[i][1]=0;
		for(int j=(i==n+1);j<i;++j){
			int s=(dp[j][1]+1ll*dp[j][0]*suf[i])%mod*g[i-j-1]%mod*pw[(i-j-1)*j]%mod;
			add(dp[i][0],s),add(dp[i][1],1ll*s*pre[j]%mod);
		}
	} 
	return (ans-dp[n+1][0]+mod)%mod;
}
inline void solve(){
	read(n,p);
	for(int i=1;i<=n;++i) read(a[i]);
	a[0]=n+1,a[n+1]=0,pw[0]=1;
	for(int i=1;i<=n*n;++i) pw[i]=1ll*pw[i-1]*p%mod;
	f[0]=g[0]=1;
	for(int i=1;i<=n;++i) g[i]=calc(i);
	for(int i=1;i<=n+1;++i){
		f[i]=0;
		for(int j=0;j<i;++j) if(!chk(a[j],j,i-1)&&!chk(a[i],j+1,i)) add(f[i],1ll*f[j]*g[i-j-1]%mod*pw[(i-j-1)*j]%mod*pw[a[i]]%mod);
	}
	println(f[n+1]);
}
#define file(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
	file("bird");
	read(c,T);
	while(T--) solve();
	return 0;
}
