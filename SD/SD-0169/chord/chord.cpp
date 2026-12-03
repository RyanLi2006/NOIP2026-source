#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long x=0;
	bool f=1;
	char c=getchar();
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return f?x:-x;
}
inline void write(long long x){
	if(x<0){
		putchar('-');
		write(-x);
		return ;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
	return ;
}
const int N=1e5+5;
int C,T;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a==b){
			write(a);
			putchar('\n');
			continue;
		}
		long long c=abs(a-b);
		long long d=__gcd(a,b);
		long long ans=a/d*b;
		long long t=((a-1)/c+1)*c-a;
		ans=min(ans,(a+t)/c*(b+t));
		int tim=sqrt(c)+1;
		for(int i=2;i<=tim;++i){
			if(c%i){
				continue;
			}
			long long x=i;
			long long t=((a-1)/x+1)*x-a;
			ans=min(ans,(a+t)/x*(b+t));
			x=c/i;
			t=((a-1)/x+1)*x-a;
			ans=min(ans,(a+t)/x*(b+t));
		}
		write(ans);
		putchar('\n');
	}
	return 0;
} 
