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
		putchar('\n');
		return;
	}
}
using namespace IO;
const int kMaxN=1e9+5;
ll a,b,d,x,ans;
inline void Solve(){
	if(a>b) swap(a,b);
	ll i;
	ans=a*b/__gcd(a,b);
	for(i=1;i<=kMaxN;++i){
		ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
	}
	write(ans);
	return;
}
int main(){
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	freopen("cin.in","r",stdin);
	freopen("ans.ans","w",stdout);
	int c,T;
	c=read(),T=read();
	for(;T;--T){
		a=read(),b=read();
		Solve();
	}
	return 0;
}
/*

0 1
398999 1198999




*/
