#include <iostream> 
#include <cmath>
#include <algorithm>
using namespace std;
long long gcd(long long a,long long b)
{
	while(true)
	{
		if(a<b)
		{
			swap(a,b);
		}
		if(b==0)
		{
			break;
		}
		a-=b;
	}
	return a;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long a,b;long long d;long long m;long long g;
	long long add;
	long long j2;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		if(a%b==0)
		{
			cout<<a<<endl;
			continue;
		}
		g=gcd(a,b);
		m=a*b/g;
		d=a-b;
		for(int j=g;j<=d;j++)
		{
			if(d%j!=0)
			{
				continue;
			}
			if(d/j<j)
			{
				break;
			}
			add=j-(b%j);
			m=min(m,(a+add)*(b+add)/j);
			j2=d/j;
			add=j2-(b%j2);
			m=min(m,(a+add)*(b+add)/j2);
		}
		cout<<m<<endl;
	}
	return 0;
}
