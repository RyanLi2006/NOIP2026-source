#include<algorithm>
#include<iostream>
#include<assert.h>
#include<numeric>
#include<cstring>
#include<vector>
#include<cstdio>
#include<queue>
#include<ctime>
#include<cmath>
#include<map>
#include<set>
#define infile(filename) freopen(filename".in","r",stdin)
#define outfile(filename) freopen(filename".out","w",stdout)
#define usefile(filename) infile(filename),outfile(filename)
using namespace std; typedef long long ll; typedef unsigned long long ull; typedef __int128 I;
inline char gc() { static const int BUF=1<<20; static char ch[BUF]={},*l=ch,*r=ch; return (l==r&&(r=(l=ch)+fread(ch,1,BUF,stdin),l==r))?EOF:*l++; }
template <typename T> void read(T &a) { static char ch,fushu; a=fushu=0; do ch=gc(); while(ch!='-'&&(ch<48||ch>57)); if(ch=='-') fushu=1,ch=gc(); do a=(a<<1)+(a<<3)+(ch^48),ch=gc(); while(ch>47&&ch<58); if(fushu) a=-a; }
template <typename T,typename ...Args> void read(T &a,Args &...args) { read(a),read(args...); }
template <typename T> void ckmax(T &a,T b) { if(a<b) a=b; }
template <typename T> void ckmin(T &a,T b) { if(b<a) a=b; }
const int N=5009,moder=1e9+7;
int add(int x,int y) { return x+y>=moder?x+y-moder:x+y; } int Add(int &x,int y) { return x=x+y>=moder?x+y-moder:x+y; }
int sub(int x,int y) { return x<y?x-y+moder:x-y; } int Sub(int &x,int y) { return x=x<y?x-y+moder:x-y; }
int kuai(int a,int b) { ull rey=1,temp=a; for(;b;b>>=1) { if(b&1) rey=rey*temp%moder; temp=temp*temp%moder; } return rey; }
bool ST;
int Tid,T,n,P,a[N]={},powP[N*N]={},f[N]={},g[N][N]={},dp[N][N]={},prepow[N]={},sufpow[N]={},S0[N]={},S1[N]={};
int Sum(int l,int r) { return l?sub(prepow[r],prepow[l-1]):prepow[r]; }
bool ED;
int main()
{
	usefile("bird");
	cerr<<"Use memory: "<<((&ED)-(&ST))/1048576.0<<"MiB"<<endl;
	int i,j,k,len,ans=0;
	read(Tid,T);
	for(int _=1;_<=T;++_) {
		read(n,P),ans=0;
		for(i=1;i<=n;++i) read(a[i]);
		for(i=powP[0]=1;i<=n*n;++i) powP[i]=(ull)powP[i-1]*P%moder;
		for(i=prepow[0]=1;i<=n;++i) prepow[i]=add(prepow[i-1],powP[i]);
		for(sufpow[n+1]=0,i=n;i>=0;--i) sufpow[i]=add(sufpow[i+1],powP[i]);

		memset(f,0,(n+1)<<2);
		for(i=0;i<=n;++i) memset(g[i],0,(n+1)<<2);
		for(i=0;i<=n;++i) memset(dp[i],0,(n+1)<<2);

		for(len=1,f[0]=1;len<=n;++len) {
			for(i=0;i<=len;++i) memset(g[i],0,(len+1)<<2);
			for(i=1;i<=len;++i) g[i][0]=f[i-1];
			int no=0;
			memset(S0,0,(len+1)<<2),memset(S1,0,(len+1)<<2);
			for(i=1;i<=len;++i) {
				for(j=0;j<i;++j) {
					if(j==0) g[i][j]=f[i-1];
					else g[i][j]=(ull)f[i-j-1]*powP[j*(i-j-1)]%moder*add(S1[j],(ull)S0[j]*sub(sufpow[i],sufpow[len+1])%moder)%moder;
					Add(S0[i],g[i][j]),Add(S1[i],(ull)g[i][j]*prepow[j]%moder);
					Add(no,(ull)g[i][j]*f[len-i]%moder*powP[i*(len-i)]%moder*sub(prepow[len],Sum(j+1,len))%moder);
				}
			}
			for(i=1,f[len]=1;i<=len;++i) f[len]=(ull)f[len]*Sum(0,len)%moder;
			Sub(f[len],no);
		}

		for(i=1;i<=n;++i) dp[i][0]=f[i-1];
		for(i=1;i<=n;++i) for(j=0;j<i;++j) if(dp[i][j]) {
			for(k=i+1;k<=n;++k)
				if(!(j<a[i]&&a[i]<k))
					Add(dp[k][i],(ull)dp[i][j]*f[k-i-1]%moder*powP[i*(k-i-1)]%moder*powP[a[i]]%moder);
			if(!(j<a[i]&&a[i]<=n))
				Add(ans,(ull)dp[i][j]*f[n-i]%moder*powP[i*(n-i)]%moder*powP[a[i]]%moder);
		}
		Add(ans,f[n]);

		printf("%d\n",ans);
	}
	cerr<<"Use time: "<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	return 0;
}