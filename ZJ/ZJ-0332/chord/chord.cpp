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
ll a,b,d,x,ans;
inline void Solve(){
	if(a>b) swap(a,b);
	if(b%a==0){
		write(b);
		return;
	}
	ans=a*b/__gcd(a,b);

	d=b-a;

	x=(d-a%d);
	ans=min(ans,(a+x)*(b+x)/d);
	ll t;
	for(ll i=2;i*i<=d;++i){
		if(d%i==0){
			t=i;
			x=(t-a%t);
			ans=min(ans,(a+x)*(b+x)/t);

			t=d/i;
			x=(t-a%t);
			ans=min(ans,(a+x)*(b+x)/t);
		}
	}



	for(ll i=2;i*i<=d;++i){
		if(d%i==0){
			if(i-a>=0){
				x=i-a;
				ans=min(ans,b+x);
				break;
			}
			if((d/i)-a>=0){
				x=(d/i)-a;
				ans=min(ans,b+x);
			}
			else break;
		}
	}
	write(ans);
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin);
//	freopen("cout.out","w",stdout);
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
