#include<bits/stdc++.h> 
using namespace std;
long long n,q;
bool isPrime[2000005];
bool isUsed[2000005];
bool isP(int i)
{
	if(i==0||i==1||i==2)
		return false;
	if(1<=i&&i<=2000000)
	{
		if(isUsed[i])
		{
			return isPrime[i];
		}
	}
	bool flag=0;
	int s=sqrt(i);
	for(int j=2;j<=s;j++)
	{
		if(i%j==0)
		{
			flag=1;
			break;
		}
	}
	if(1<=i&&i<=2000000)
	{
		isUsed[i]=true;
		isPrime[i]=!flag;
	}
	return !flag;
}
long long ab(long long c)
{
	if(c<0)
		return -c;
	return c;
}
int main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>n>>q;
	while(q--)
	{
		long long a,b;
		cin>>a>>b;
		if(b>a)
			swap(b,a);
		if(isP(a-b))
		{
			long long final=a-b;
			long long go=ab(final-b);
			cout<<(a+go)*(b+go)/final<<'\n';
			continue;
		}
		while(a%b!=0)
		{
			long long t=__gcd(a,b);
			if(t==a-b)
				break;
			a+=t,b+=t;
		}
		cout<<a*b/__gcd(a,b)<<'\n';
	}
	
	return 0;
}
/*
ah.
*/
