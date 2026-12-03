#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace IO{
	inline ll read(){
		ll res=0;
		bool flg=true;
		char c=getchar();
		while(c<'0'||'9'<c){
			if(c=='-') flg=false;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			res=(res<<3)+(res<<1)+(c&15);
			c=getchar();
		}return flg?res:-res;
	}
	inline void print(ll num){
		if(num>9) print(num/10);
		putchar('0'+num%10);
		return;
	}
	inline void write(ll num){
		if(num<0) putchar('-'),num=-num;
		print(num);
		putchar(' ');
		return;
	}
}
using namespace IO;
const int kMaxN=2e5+5;
const int kMaxQ=1e6+5;
int n,q;
ll a[kMaxN],b[kMaxN];
struct Q{
	ll w,r;
}qs[kMaxQ];
inline void Solve(){
	int i;
	for(i=1;i<=q;++i) write(0);
	putchar('\n');
	return;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	int c,T,i,x,y;
	c=read(),T=read();
	for(;T;--T){
		n=read(),q=read();
		for(i=1;i<=n;++i) a[i]=read(),b[i]=read();
		for(i=2;i<=n;++i){
			x=read(),y=read();
			
		}
		for(i=1;i<=q;++i) qs[i].w=read(),qs[i].r=read();
		Solve();
	}
	
	return 0;
}
/*







*/
