#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,w=1;
	char ch=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*w;
}
void write(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10) write(x/10);
	putchar((x%10)^48);
}
int gcd(int a,int b){return !b?a:gcd(b,a%b);}
int lcm(int a,int b){return a*b/gcd(a,b);}
int check(int x)
{
	if(x==1||x==0) return 0;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0) return 0;
	}
	return 1;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	read();int T=read();
	while(T--)
	{
		int a=read(),b=read(),ans=lcm(a,b);
		if(a<b) swap(a,b);
		if(check(a-b))
		{
			const int na=(a-b)*((a-1)/(a-b)+1),nb=b+na-a;
			write(lcm(na,nb));
			putchar('\n');
			continue;
		}
		for(int x=0;x<=a-b;x++) 
		{
			if(lcm(a+x,b+x)<ans) ans=lcm(a+x,b+x);
		}
		write(ans);
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
