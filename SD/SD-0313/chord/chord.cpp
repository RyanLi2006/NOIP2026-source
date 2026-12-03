#include<bits/stdc++.h>
using namespace std;
const long long F=2e18;
int c,t;
long long a,b;
//long long rgcd(long long x,long long y)
//{
//	if(x==0) return y;
//	if(y==0) return x;
//	if(x==1||y==1) return 1;
//	return rgcd(y,x%y);
//}
long long x;
long long ans;
int IsPrime(int x)
{
	if(x<4) return 1;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0) return i;
	}
	return 1;
} 
int main()
{
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		//cout<<__gcd(a,b)<<endl;
		x=0;
		if(b<a) swap(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a==b-1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		long long p=b-a;
		long long pst=b-a;
		if(a%p==0)
		{
			cout<<a*b/__gcd(a,b)<<endl;
			continue;
		}
		long long mi=F;
		for(long long i=1;i*i<=p;i++)
		{
			long long e=i;
			long long ato=((a/e)+1)*e;
			long long bto=ato+pst;
			mi=min(mi,(ato*bto)/__gcd(ato,bto));
			e=p/i;
			ato=((a/e)+1)*e;
			bto=ato+pst;
			mi=min(mi,(ato*bto)/__gcd(ato,bto));
		}
		cout<<mi<<endl;
	}
	return 0;
} 
