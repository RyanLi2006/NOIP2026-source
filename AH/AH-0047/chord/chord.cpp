#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL T,cid;
LL gcd(LL m,LL n)
{
	LL r;
	while(n)
	{
		r=m%n;
		m=n;
		n=r;
	}
	return m;
}
LL read(){
	LL ans=0,neg=1;
	char c=getchar();
	while(c==' '||c=='\n'||c=='\r')c=getchar();
	if(c=='-')neg=-1,c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+LL(c-'0');
		c=getchar();
	}
	return ans*neg;
}
vector<LL>y;
void yz(LL x)
{
	y.clear();
	for(LL i=1;i*i<=x;i++)
	{
		if(x%i==0)
		{
			y.push_back(i);
			if(i!=x/i)y.push_back(x/i);
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cid=read();T=read();
	while(T--)
	{
		LL a=read(),b=read();
		if(a<b)swap(a,b);
		LL c=a-b,ans=a*b/gcd(a,b);
		if(c==0)
		{printf("%lld\n",a);continue;}
		yz(c);
		for(int i=0;i<int(y.size());i++)
		{
			LL tmp=y[i],tim=(b/tmp+bool(b%tmp));
			LL x=tmp*tim-b;
			ans=min(ans,(a+x)*(b+x)/tmp);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
