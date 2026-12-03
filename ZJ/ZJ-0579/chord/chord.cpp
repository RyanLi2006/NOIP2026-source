#include<bits/stdc++.h>
#define int long long  
using namespace std;
//priority
inline int read()
{
	int x=0,y=1;
	char ch=getchar();
	while((ch<'0'||ch>'9')&&(ch!='-')) ch=getchar(); 
	if(ch=='-') y=-1;
	while((ch<'0'||ch>'9')) ch=getchar(); 
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch-'0');
		ch=getchar();
	}
	return x*y;
}
int lcm(int a,int b)
{
	return a*b/__gcd(a,b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		int a=read(),b=read();
		if(a>b) swap(a,b);//a<b
		if(a==b) printf("%lld",a);
		else if(b==a+1) printf("%lld",a*b);
		else if(__gcd(a,b)==a)printf("%lld",b); 
		else if(c>=16&&c<=18)
		{
			if(b-a>=a) printf("%lld",lcm(b-a,2*b-2*a));
			else
			{
				int s=lcm(a,b);
				for(int i=1;i<=b-a;i++)
				{
					s=min(s,lcm(a+i,b+i));
				}
				printf("%lld",s);
			}
		}
		else if(a<=1000&&b<=1000)
		{
			int s=lcm(a,b);
			int x=s;
			for(int i=1;i<=b-a;i++)
			{
				s=min(s,lcm(a+i,b+i));
			}
			printf("%lld",s);
		}
		else
		{
			int s=lcm(a,b);
			int x=s;
			for(int i=1;i<=min((int)(1e6-5e5),b-a);i++)
			{
				s=min(s,lcm(a+i,b+i));
				s=min(s,lcm(a+b-a-i,b+b-a-i));
			}
			s=min(s,lcm(a+b-a-1,b+b-a-1));
			printf("%lld",s);
		}
		puts("");
	}
	return 0;
}
 /*
AFO
求求各位dalao来我的S邮寄发个“祝好 ” 谢谢喵


uid:702822
*/


































