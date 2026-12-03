#include<iostream>
#include<cmath> 
using namespace std;
long long gcd(long long a,long long b)
{
	return a%b==0?b:gcd(b,a%b);
}

bool is_prime(long long x)
{
	if(x<=1)
		return false;
	for(int t = 2;t <= sqrt(x);++t)
		if(x%t==0)
			return false;
	return true;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long t = 1;
		for(;a%b!=0;)
		{
			long long temp = gcd(a,b);
			t *= temp;
			a/=temp;
			b/=temp;
			if(a-b==1)
			{
				a*=b;
				break;
			}
			else if(is_prime(a-b))
			{
				long long p = a-b;
				b = (b/p+1)*p;
				a += b-a+p;
			}
			else
			{
				++a;++b;
			}
		}
		cout<<a*t<<endl;
	}
}
