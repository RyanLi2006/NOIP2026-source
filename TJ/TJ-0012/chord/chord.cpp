#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define chmax(x,y) ((y>x)&&(x=y))
#define chmin(x,y) ((y<x)&&(x=y))
#ifdef __unix__
#define gc getchar_unlocked
#define pc putchar_unlocked
#else
#define gc _getchar_nolock
#define pc _putchar_nolock
#endif
template<typename T>void read(T &s){
	s=0;int f=0;char c=gc();while(!isdigit(c))f|=(c=='-'),c=gc();
	while(isdigit(c))s=(s<<3)+(s<<1)+(c^48),c=gc();;f&&(s=-s);
}
template<typename T>void write(T x){
	static int St[40],Top=0;if(x<0)pc('-'),x=-x;
	do St[++Top]=x%10,x/=10;while(x);while(Top)pc(St[Top--]^48);
}
ll calc(int g,int x,int y){
	int d=(x%g?x/g*g+g-x:0);
	return (ll)(x+d)/g*(y+d);
}
void solve(int){
	int a,b;read(a);read(b);
	if(a==b)return write(a),pc('\n'),void();
	if(a<b)swap(a,b);
	int d=a-b;ll ans=(ll)a/__gcd(a,b)*b;
	for(int i=1;i*i<=d;i++){
		if(d%i)continue;
		chmin(ans,calc(i,b,a));
		if(i!=d/i)chmin(ans,calc(d/i,b,a));
	}
	write(ans),pc('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	signed _T=1,cid;
	read(cid);read(_T);
	while(_T--){
		solve(cid);
	}
	return 0;
}
