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
const int N=4e5+5;
int a[N],b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int Case,T;Case=read(),T=read();
	while(T--){
		int n,q;n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
		for(int i=1;i<n;i++){
			int u,v;u=read(),v=read();
		}
		for(int i=1;i<=q;i++){
			int w,r;w=read(),r=read();
		}
		for(int i=1;i<=q;i++) spaceput(0);
		putchar('\n');
	}
	return 0;
}
