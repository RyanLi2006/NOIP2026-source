#include <iostream>
#include <cstdio>
using namespace std;

const long long INF=999999999000000001;
int c,t;
long long a,b;
long long gcd(long long,long long);
long long F(long long,long long);

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(b==1)
		{
			cout<<a<<endl;
			continue;
		}
		long long ans=INF,d=a-b;
		ans=min(ans,F(a,b));
		for(long long x=1;x<=d*2-a;x++)
		{
			long long rn=F(a+x,b+x);
			ans=min(ans,rn);
			if(ans==b+x)break;
		}
		cout<<ans<<endl;
	}
	return 0;
}

long long gcd(long long x,long long y)
{
	long long v=x%y;
	if(!v)return y;
	return gcd(y,v);
}

long long F(long long p,long long q)
{
	long long a=p*q,b=gcd(p,q);
	long long ans=a/b;
	return ans;
}