#include<bits/stdc++.h>
using namespace std;
long long gcd(long long aa,long long bb)
{
	if(aa%bb==0)
	return bb;
	return gcd(bb,aa%bb);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	for(int z=1;z<=T;z++)
	{
		long long as,bs,a,b;
		scanf("%lld%lld",&as,&bs);
		a=max(as,bs);
		b=min(as,bs);
		if(a==b||b==1)
		{
			cout<<a<<endl;
			continue;
		}
		if(a==b+1)
		{
			cout<<a*b<<endl;
			continue;
		}
		long long x,y,n,m;
		x=a-b;
		for(int i=2;i*i<=x;i++)
		{
			if(x<=b)break;
			while(x>i)
			{
				long long tx=x/i;
			    if(tx<=b)break;
				if(x%i==0&&tx%i==0)
				x=tx;
				else
				break;
			}
		}
		y=a/x;
		if(a%x!=0)
		y++;
		n=x*y;
		m=b+n-a;
		//cout<<x<<" "<<y<<" ";
		//cout<<n<<" "<<m<<endl;
		long long p=gcd(n,m);
		cout<<(n/p)*(m/p)*p<<endl;
	}
	return 0;
}
