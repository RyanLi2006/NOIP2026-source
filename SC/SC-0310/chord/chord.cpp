#include <bits/stdc++.h>
using namespace std;
#define int long long

int cc,t;
int a,b;

namespace Flower{
	inline int read(){
		int x=0,f=1;char c=getchar();
		while (c<'0'||c>'9') {if (c=='-') f=-1;c=getchar();}
		while (c>='0'&&c<='9') {x=x*10+c-'0';c=getchar();}
		return x*f;
	}
	
	inline void write(int x){
		if (x<0) {putchar('-');x=-x;}
		if (x>9) write(x/10);
		putchar(x%10+'0');
		return ;
	}
}using namespace Flower;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cc=read(),t=read();
	while (t--){
		a=read(),b=read();
		if (abs(a-b)==1){
			write(a*b),puts("");
			continue;
		}
		if (a==b){
			write(a),puts("");
			continue;
		}
		int g=__gcd(a,b);
		int lst=g,ans=a/g*b;
		if (g==1){
			if (a>b)
				swap(a,b);
			int tmp=b-a;
			int flag=0;
			for (int i=2;i*i<=tmp;i++){
				if (tmp%i==0){
					flag=1;
					break;
				}
			}
			if (!flag){
				int bs=a/tmp+(a%tmp!=0);
				int x=tmp*bs-a;
//				cout <<"check:: "<<bs<<" "<<x<<endl;
				a=tmp*bs;
				b+=x;
			}
		}
//		cout <<"check:: "<<a<<" "<<b<<endl;
		g=__gcd(a,b);
		lst=g,ans=min(ans,a/g*b);
//		cout <<"check:: "<<g<<" "<<ans<<endl;
//		int tim=0;
		while (1){
			a+=lst,b+=lst;
			int ng=__gcd(a,b);
			ans=min(ans,a/ng*b);
			lst=ng;
//			cout <<"check:: "<<a/ng<<" "<<b/ng<<endl;
//			cout <<"check:: "<<a<<" "<<b<<" "<<lst<<" "<<ng<<" "<<ans<<endl;
			if (abs(a/ng-b/ng)==1)
				break;
//			if (tim==10000)
//				break;
//			tim++;
		}
		a+=lst,b+=lst;
		g=__gcd(a,b);
		ans=min(ans,a/g*b);
		write(ans),puts("");
	}
	return 0;
}

/*
0 1
63 1000000000

0 1
900000001 999999991

0 1
398999 1198999
*/