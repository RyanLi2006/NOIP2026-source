#include<algorithm>
#include<iostream>
#include<cstring>
#include<bitset>
#include<chrono>
#include<cstdio>
#include<string>
#include<cmath>
#include<map>
#define F(s) freopen(#s ".in","r",stdin);\
	freopen(#s ".out","w",stdout)
// int mian(){
//		freopen("bird.in","r",stdin);
//		freopen("bird.out","w",stdout);
////		freopen("migrate.in","r",stdin);
////		freopen("migrate.out","w",stdout);
//		retrun 0;
// }
//	78 111 118 50 56 61 61 65 112 114 49 63 
//	76 71 58 L*_
//	77 79 86 69 32 84 79 32 84 52 
using namespace std;
namespace FastIO{
	#ifdef __linux__
	#define gc getchar_unlocked
	#define pc putchar_unlocked
	#else
	#define gc _getchar_nolock
	#define pc _putchar_nolock
	#endif
	inline bool blank(char x){
		return !(x^32)||!(x^10)||!(x^13)||!(x^9);
	}
	template<typename Tp>
	inline void read(Tp& x){
		x=0;
		bool f=true;
		char ch=gc();
		for(;!isdigit(ch);ch=gc())
			if(ch=='-') f=false;
		for(;isdigit(ch);ch=gc())
			x=(x<<1)+(x<<3)+(ch^48);
		x=(f?x:~x+1);
	}
	inline void read(char& x){
		for(x=gc();blank(x)&&(x^-1);x=gc());
	}
	inline void read(char* x){
		char ch=gc();
		for(;blank(ch)&&(ch^-1);ch=gc());
		for(;!blank(ch)&&(ch^-1);ch=gc())
			*x++=ch;
		*x=0;
	}
	inline void read(string& x){
		x="";
		char ch=gc();
		for(;blank(ch)&&(ch^-1);ch=gc());
		for(;!blank(ch)&&(ch^-1);ch=gc())
			x+=ch;
	}
	template<typename T,typename... Tp>
	inline void read(T& x,Tp&... y){read(x),read(y...);}
	template<typename Tp>
	inline void write(Tp x){
		if(!x) return pc(48),void();
		if(x<0) pc('-'),x=~x+1;
		int len=0; char tmp[64];
		for(;x;x/=10) tmp[++len]=x%10^48;
		while(len) pc(tmp[len--]);
	}
	inline void write(const char x){pc(x);}
	inline void write(const bool x){pc(x?49:48);}
	inline void write(char* x){fputs(x,stdout);}
	inline void write(const char* x){fputs(x,stdout);}
	inline void write(const string& x){fputs(x.c_str(),stdout);}
	template<typename T,typename... Tp>
	inline void write(T x,Tp... y){write(x),write(y...);}
}
using namespace FastIO;
typedef long long ll;
typedef pair<int,int> pii;
typedef unsigned long long ull;
constexpr int N=1e3+10,mod=1e9+7;
int n,p,a[N];
ll ans=0;
basic_string<int> b[N];
map<basic_string<int>,bool> mp;
inline  int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%mod;
		a=1ll*a*a%mod,b>>=1;
	}
	return res;
}
void dfs(int x){
	b[x]=b[x-1];
	if(x==n+1){
		if(mp[b[x]]) return;
		mp[b[x]]=1;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=b[x][i-1];
		ans+=qpow(p,sum);
		return;
	}
	dfs(x+1);
	for(int l=1;l<=a[x];l++){
		for(int r=a[x];r<=n;r++){
			for(int k=l;k<=r;k++)
				b[x][k-1]=a[x];
			dfs(x+1);
			for(int k=l;k<=r;k++)
				b[x][k-1]=b[x-1][k-1];
		}
	}
}
inline int fact(int x){
	int res=1;
	for(int i=1;i<=x;i++)
		res*=x;
	return res;
}
inline void solve(){
	mp.clear();
	b[0].clear();
	read(n,p),ans=0;
	for(int i=1,x;i<=n;i++)
		a[i]=i,read(x),b[0]+=x;
	for(int i=1;i<=fact(n);i++)
		dfs(1),next_permutation(a+1,a+n+1);
	write(ans,'\n');
//	for(pair<basic_string<int>,bool> x:mp){
//		for(int v:x.first)
//			cerr<<v<<' ';
//		cerr<<'\n';
//	}
}
signed main(){
	F(bird);
	int c,t; read(c,t);
	while(t--) solve();
	return 0;
}
