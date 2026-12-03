#include<bits/stdc++.h>
using namespace std;
int read()
{
	int s=0;
	char ch=getchar(),f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) s=s*10+ch-'0',ch=getchar();
	return s*f;
}
void write(long long x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
long long gcd(long long x,long long y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c=read();
	int t=read();
	while(t--)
	{
		long long a=read(),b=read();
		if(a>b) swap(a,b);
		if(c>=16 && c<=18)
		{
			long long x=b-2*a;
			if(x>0) write(min(a/gcd(a,b)*b,(a+x)/gcd(a+x,b-a)*(b+x)));
			else write(a/gcd(a,b)*b);
			puts("");
			continue;
		}
		if(b%a==0){write(b);puts("");continue;}
		long long ans=a/gcd(a,b)*b;
		for(int x=1;x<=b-a;x++)
			ans=min(ans,(a+x)/gcd(a+x,b-a)*(b+x));
		write(ans);
		puts("");
	}
	return 0;
}
