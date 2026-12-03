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
int Tid,T;
ll gcd(ll n,ll m) { if(!n||!m) return n|m; ll r=n%m; while(r) n=m,m=r,r=n%m; return m; }
ll lcm(ll n,ll m) { return n/gcd(n,m)*m; }
int main()
{
	usefile("chord");
	int i; ll a,b,ans;
	auto work=[&](ll d)->void {
		ll r=(d-a%d)%d;
		ckmin(ans,(a+r)/d*(b+r));
		return ;
	};
	read(Tid,T);
	for(int _=1;_<=T;++_) {
		read(a,b);
		if(a==b) ans=a;
		else {
			ans=a*b;
			ll delta=a<b?b-a:a-b;
			for(i=1;(ll)i*i<=delta;++i) if(!(delta%i)) {
				work(i),work(delta/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}