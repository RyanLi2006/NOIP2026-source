#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace solve{
	int read(){
		int x=0,f=1;char ch=getchar();
		while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
		while(isdigit(ch)){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
		return x*f;
	}
	int __lcm(int a,int b){
		return a/__gcd(a,b)*b;
	}
	void main(){
		int a=read(),b=read();
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			return;
		}
		if(a+1==b){
			cout<<a*b<<endl;
			return;
		}
		if(a*2<=b){
			int x=b/a;
			while(x>1){
				if((b-x*a)%(x-1)==0){
					cout<<b+(b-x*a)/(x-1)<<endl;
					return;
				}
				x--;
			}
		}
		int ans=1e18;
		int gg=b/(b-a);
		int x=(b*gg)/a;
		while(x>gg){
			if((gg*b-x*a)%(x-gg)==0)
				ans=min(ans,__lcm(b+(gg*b-x*a)/(x-gg),a+((gg*b-x*a)/(x-gg))));
			x--;
		}
		for(int i=0;i<=50000;i++)
			ans=min(ans,__lcm(a+i,b+i));
		cout<<ans<<endl;
	}
}
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=solve::read();T=solve::read();
	while(T--)solve::main();
	return 0;
}