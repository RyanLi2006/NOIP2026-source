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
int c,T,a,b;
inline ll calc(int g){
	int A=a,B=b;
	if(A%g) A+=g-A%g;
	if(B%g) B+=g-B%g;
	return 1ll*A/g*B;
}
inline void solve(){
	read(a,b);
	if(a==b) return println(a);
	ll ans=LONG_LONG_MAX;
	int d=abs(a-b);
	for(ll i=1;i*i<=d;++i) if(d%i==0) chkmin(ans,min(calc(i),calc(d/i)));
	println(ans);
}
#define file(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
	file("chord");
	read(c,T);
	while(T--) solve();
	return 0; 
}
