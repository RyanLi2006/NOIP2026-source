#include<algorithm>
#include<iostream>
#include<cstring>
#include<bitset>
#include<chrono>
#include<cstdio>
#include<string>
#include<cmath>
#define F(s) freopen(#s ".in","r",stdin);\
	freopen(#s ".out","w",stdout)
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
constexpr int N=1e5+10;
int c,n,q,a[N],b[N];
ll sum[N],X[N];
inline void solve(){
	read(n,q);
	if(10<=c&&c<=12) for(int i=1;i<=n;i++) read(a[i]),
		sum[i]=sum[i-1]+a[i];
	else for(int i=1;i<=n;i++) read(a[i]);
	for(int i=1;i<=n;i++) read(b[i]),X[i]=b[i];
	sort(X+1,X+n+1);
	int _n=unique(X+1,X+n+1)-X-1;
	while(q--){
		ll x,y,z; read(x,y,z);
		int Y=upper_bound(X+1,X+_n+1,y)-X;
		int l=Y-1,r=Y; bool dir=1;;
		z-=X[Y]-y;
		while(z>=0&&(0<l||r<=n)&&(0<Y&&Y<=n)){
			if(dir){
				if(a[r]<=x) x+=a[r],r++,Y++,z-=X[Y]-X[Y-1];
				else if(a[l]>x) break;
				else dir^=1,Y=l,z-=X[r]-X[l];
			}
			else{
				if(a[l]<=x) x+=a[l],Y--,l--,z-=X[Y+1]-X[Y];
				else if(a[r]>x) break;
				else dir^=1,Y=r,z-=X[r]-X[l];
			}
		}
		write(x,' ');
	}
	write('\n');
}
signed main(){
	F(brave);
	int t; read(c,t);
	while(t--) solve();
	return 0;
}
