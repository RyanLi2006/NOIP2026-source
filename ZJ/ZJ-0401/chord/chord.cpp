#include<bits/stdc++.h>
#define int long long
namespace EVA{
	inline int read(){
		int x=0,f=1;
		char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-') f^=1;
			c=getchar();
		}
		while(c>='0'&&c<='9'){
			x=(x<<3)+(x<<1)+(c^48);
			c=getchar();
		}
		return f?x:~x+1;
	}
	inline void write(int x){
		if(x<0) x=~x+1,putchar('-');
		if(x>9) write(x/10);
		putchar(x%10^48);
	}
	inline void spaceput(int x){
		write(x);putchar(' ');
	}
	inline void output(int x){
		write(x);putchar('\n');
	}
}
using namespace EVA;
using namespace std;
signed main(){
//	system("fc chord.out chord6.ans /w");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int Case,T;Case=read(),T=read();
	while(T--){
		int a,b;a=read(),b=read();
		if(a>b) swap(a,b);
		int c=b-a;
//		spaceput(a),spaceput(b),output(c);
		if(!c){
			output(b);continue;
		}
		else{
			if(c%a==0||a%c==0){
//				cerr<<"GGG";
				output(a*b/__gcd(a,b));
			}
			else{
//				cerr<<"DDD";
				if(a>c){
//					swap(a,c);
//					cerr<<"OOO";
					int aa=a,bb=b;
					int k=aa/c;
					int seg=(k+1)*aa;
					bb+=seg-aa,aa=seg;
//					cerr<<aa<<" "<<bb<<'\n';
					int ans1=aa*bb/__gcd(aa,bb);
					int p=a/c;
					int mop=(p+1)*c;
					b+=mop-a,a=mop;
					int ans2=a*b/__gcd(a,b);
					output(min(ans1,ans2));
//					int del=b/c;
//					int r=(del+1)*b;
//					a+=del-b,b=r;
//					int ans2=a*b/__gcd(a,b);
//					output(min(ans1,ans2));
				}
				else{
					int aa=a,bb=b;
					bb+=c-aa,aa=c;
					int ans1=aa*bb/__gcd(aa,bb);
//					cerr<<aa<<" "<<bb<<'\n';
					int k=c/a;
					c/=k;
					int del=c-a;
					a+=del,b+=del;
					int ans2=a*b/__gcd(a,b);
//					cerr<<ans2<<'\n';
					output(min(ans1,ans2));
				}
			}
		}
	}
	return 0;
}
/*
0 1
900000001 999999991
*/
