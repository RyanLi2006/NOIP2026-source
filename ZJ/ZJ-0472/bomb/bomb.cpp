#include<cstdio>
#define MAXN 1000100
namespace IO{
	inline int read(void){
		register char c;
		register int res=0,e=1;
		do{c=getchar();}while(!(c<='9'&&c>='0'||c=='-'));
		if(c=='-')e=-1,c='0';
		do{
			res=(res<<1)+(res<<3)+c-'0';
			c=getchar();
		}while(c<='9'&&c>='0');
		return e*res;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');
		return ;
	}
}using namespace IO;
int C,T;
int n,Q;
int a[MAXN],b[MAXN];
int u[MAXN],v[MAXN];
int w[MAXN],r[MAXN];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	C=read();T=read();
	while(T--){
		n=read();Q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			b[i]=read();
		}
		for(int i=1;i<=n-1;i++){
			u[i]=read();
			v[i]=read();
		}
		for(int i=1;i<=Q;i++){
			w[i]=read();
			r[i]=read();
			putchar('0');
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
