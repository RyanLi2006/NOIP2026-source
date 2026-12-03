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
const int M=1e9+7;
int n,m;
mt19937 rnd(time(0));
inline void solve(){
	ll a=rnd()%10+1,b=rnd()%M+1;
	write(a);
	write(b);
	putchar('\n');
	return;
}
int main(){
	freopen("cin.in","w",stdout);
	puts("12 10");
	for(int i=1;i<=10;++i){
		solve();
	}
	return 0;
}
/*







*/
