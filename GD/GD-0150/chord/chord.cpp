#include<iostream>
#include<stdio.h>
using namespace std;
const long long inf=0x3f3f3f3f3f3f3f3f;
char buf[1<<20],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)? EOF:*p1++)
void read(long long &x)
{
	x=0;
	char c=gc();
	long long f=1;
	while(c>'9'||c<'0') f=(c=='-'? -f:f),c=gc();
	while(c>='0'&&c<='9') x=x*10+c-'0',c=gc();
	x*=f;
}
long long c,t,ans;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c),read(t);
	while(t--)
	{
		ans=inf;
		read(a),read(b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		for(int i=1;i*i<=a-b;i++)
		{
			if((a-b)%i==0)
			{
				long long tv=b/i+(b%i!=0),ad=tv*i-b;
				ans=min(ans,(a+ad)*(b+ad)/i);
				if((a-b)/i!=i)
				{
					long long k=(a-b)/i;
					long long ftv=b/k+(b%k!=0),fad=ftv*k-b;
					ans=min(ans,(a+fad)*(b+fad)/k);
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
