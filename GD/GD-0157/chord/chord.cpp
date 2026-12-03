#include<bits/stdc++.h>
using namespace std;
#define freeopen(A,B,C) freopen(A,B,C)
#define frepen(A,B,C) freopen(A,B,C)
#define int long long
inline int read(){
	int sum=0,f=1;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		sum=(sum<<3)+(sum<<1)+ch-'0';
		ch=getchar();
	}
	return sum*f;
}
int Testid,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	Testid=read();
	T=read();
	while(T--){
		//cerr<<T<<"\n";
		a=read();
		b=read();
		if(a>b)swap(a,b);
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(b-a==1){
			printf("%lld\n",a*b);
			continue;
		}
		int maxn=b/a,x;
		if(maxn>1){
			for(x=maxn;x>=2;--x){
				if((b-x*a)%(x-1)==0){
					break;
				}
			}	
			printf("%lld\n",b+(b-x*a)/(x-1));
			continue;
		}
		int c=b-a;
		x=(c-a%c)%c;
		//cerr<<c<<":"<<x<<"\n";
		printf("%lld\n",(a+x)*(b+x)/__gcd(a+x,b+x));
	} 
}
