#include<bits/stdc++.h>
using namespace std;

int C,t;
long long a,b;

inline long long read(){
	char c;
	long long res=0;
	int f=1;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')
		  f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res*=10;
		res+=(c-'0');
		c=getchar();
	}
	return res*f;
}

inline void write(long long x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)
	  write(x/10);
	putchar((x%10)+'0');
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read(),t=read();
	if(C>=16&&C<=18){
		while(t--){
			a=read(),b=read();
			if(a==b){
				write(b);
				putchar('\n');
				continue;
			}
			if(a>b)
			  swap(a,b);
			if(b-a<a){
				long long x=(b+a-1)/(b-a),cha=b-a;
				b=x*cha;
				a=b-cha;
				write(x*a);
				putchar('\n');
//				cout<<x*a<<'\n';
			}
			else{
				write(b+(b-a-a));
				putchar('\n');
//			    cout<<b+(b-a-a)<<'\n';
			}
		}
	}
	else{
		while(t--){
			a=read(),b=read();
			if(a==b){
				write(b);
				putchar('\n');
				continue;
			}
			if(a>b)
			  swap(a,b);
			if(b-a<a){
				long long x=(b+b-a-1)/(b-a),cha=b-a;
				b=x*cha;
				a=b-cha;
//				cout<<a<<' '<<b<<' '<<x<<'\n';
				write(x*a);
				putchar('\n');
//				cout<<x*a<<'\n';
			}
			else{
				long long x=0;
				while((b-a)%(a+x))
				  x++;
				write(b+x);
				putchar('\n');
//				cout<<b+x<<'\n';
			}
		}
	}
	return 0;
}
