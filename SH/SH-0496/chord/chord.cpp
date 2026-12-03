#include<bits/stdc++.h>
using namespace std;
#define int __int128
inline int read()
{
	int x=0,s=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')s=-1;c=getchar();}
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return x*s;
}
void print(int x){if(x>9)print(x/10);putchar(x%10+'0');}
inline int min(int x,int y){return x<y?x:y;}
int gcd(int x,int y)
{
	if(x==0) return y;
	return gcd(y%x,x);
}
int c,T,a,b,ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		a=read(),b=read(),ans=a*b/gcd(a,b);
		if(a>b) swap(a,b);
		for(int i=1;i*i<=b-a;i++)
			if((b-a)%i==0)
			{
				if(i>a) ans=min(ans,i*(b-a+i)/gcd(i,b-a+i));
				else if(a%i!=0) ans=min(ans,(a/i+1)*i*(b-a+(a/i+1)*i)/gcd((a/i+1)*i,b-a+(a/i+1)*i));
				if((b-a)/i>a) ans=min(ans,(b-a)/i*(b-a+(b-a)/i)/gcd((b-a)/i,b-a+(b-a)/i));
				else if(a%((b-a)/i)!=0) ans=min(ans,(a/((b-a)/i)+1)*((b-a)/i)*(b-a+(a/((b-a)/i)+1)*((b-a)/i))/gcd((a/((b-a)/i)+1)*((b-a)/i),b-a+(a/((b-a)/i)+1)*((b-a)/i)));
			}
		print(ans),putchar('\n');
	}
}
/*
luogu id:caiboan
我要上迷惑行为大赏 
这不是结论题吗？枚举b-a的因数即可。
30min通过全部大样例。

永恒的烈阳啊，
您是不灭之光，
是秩序的化身，
是契约之神，
是商业的守护者，
赞美太阳！！！ 
*/
