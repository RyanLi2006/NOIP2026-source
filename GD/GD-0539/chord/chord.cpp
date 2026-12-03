#include<iostream>
#include<cstdio>
using namespace std;
char *p1,*p2,buf[100000];
#define nc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++)
unsigned long long read()
{
	unsigned long long x=0;
	char ch=nc();
	while(ch>'9'||ch<'0')
	{
		ch=nc();
	}
	while(ch>='0'&&ch<='9')
	{
		x*=10;
		x+=ch-'0';
		ch=nc();
	}
	return x;
}
void write(unsigned long long x)
{
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return;
}
constexpr unsigned long long inf=1llu<<60;
unsigned long long gcd(unsigned long long a,unsigned long long b)
{
	if(a<b) swap(a,b);
	if(!b) return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//freopen 
	int op=read(),T=read();
	while(T--)
	{
		unsigned long long a=read(),b=read();
		if(a>b) swap(a,b);
		unsigned long long c=b-a;
		if(b%a==0) write(b);
		else if(c==1) write(a*b);
		else if(a%c==0&&b%c==0) write(a*b/c);
		else
		{
			if(b%c==0) write(b);
			else
			{
				unsigned long long f=c;
				for(unsigned long long i=2;i<=c/i;++i)
				{
					if(c%i==0)
					{
						if(i>=a) f=min(f,i*1llu);
						if((c/i)>=a) f=min(f,(c/i)*1llu);
					}
				}
				unsigned long long g=b/f;
				if(b%f==0) write(b);
				unsigned long long h=(g+1)*f;
				unsigned long long z=a+h-b;
				write(h*z/gcd(h,z));
			}
		}
		putchar('\n');
	}
	return 0;
}//对完样例都过了反而是感觉有点不对劲，样例太水，有时间自己拍一下 /补一下暴力拼一下分防爆 
