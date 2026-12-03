#include<cstdio>
#include<algorithm>
#define int long long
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
inline int gcd(int a,int b){return b==0?a:gcd(b,a%b);}
inline int bd(int a,int b){return a*b/gcd(a,b);}
inline int min(int a,int b){return a<b?a:b;}
int C,T;
int a,b;
int cow[40],cnt;
signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read();T=read();
	
	if(16<=C&&C<=18){
		while(T--){
			a=read();b=read();
			if(a>b)std::swap(a,b);
			int cha=b-a,ans=0;
			if(gcd(a,b)==cha)ans=bd(a,b);
			else{
				int p=(a-1)/cha+1;
				p*=cha;
				ans=bd(p,b+p-a);
			}
			ans=min(ans,bd(a,b));
			write(ans);
			putchar('\n');
		}
		return 0;
	}
	if(19<=C&&C<=20){
		while(T--){
			a=read();b=read();
			cnt=0;for(int i=0;i<=35;i++)cow[i]=0;
			if(a>b)std::swap(a,b);
			int cha=b-a,ans=bd(a,b);
			int p=(a-1)/cha+1;
			int op=p*cha;
			ans=min(ans,bd(op,b+op-a));
			int uiui=cha;
			for(int x=2;x*x<=uiui;x++){
				if(uiui%x==0)cow[++cnt]=x;
				while(uiui%x==0&&uiui!=0)uiui/=x;
			}
			for(int i=1;i<=cnt;i++){
				int del=cha/cow[i];
				int yu=(a-1)/del+1;
				yu*=del;
				ans=min(ans,bd(yu,b+yu-a));
			}
			write(ans);
			putchar('\n');
		}
		return 0;
	}
	
	while(T--){
		a=read();b=read();
		if(a>b)std::swap(a,b);
		int cha=b-a,ans=1000000000000000000ll;
		for(int x=0;x<=cha;x++){
			ans=min(ans,bd(a+x,b+x));
			if(gcd(a+x,b+x)==cha)break;
		}
		write(ans);
		putchar('\n');
	}
	
	return 0;
}/*
x>=0

5 11 55
6 12 6
1 1+delta
*/
