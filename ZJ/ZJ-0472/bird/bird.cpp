#include<cstdio>
#define MAXN 5005
#define int long long
#define mod 1000000007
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
int n,p;
int a[MAXN];
inline int qpow(int ds,int zs){
	int res=1;
	while(zs){
		if(zs&1)res=(res*ds)%mod;
		ds=(ds*ds)%mod;
		zs>>=1;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();T=read();
	while(T--){
		n=read();p=read();
		for(int i=1;i<=n;i++)a[i]=read();
		int ans=0;
		for(int i=n;i<=n*n;i++){
			ans=(ans+qpow(p,i))%mod;
		}
		write(ans);putchar('\n');
	}
	return 0;
}
