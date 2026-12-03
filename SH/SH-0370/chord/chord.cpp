#include<bits/stdc++.h>
using namespace std;

int C,T;
vector<unsigned long long> primes;
bool not_prime[100010];
int len;
unsigned long long res[110];
void lcm(unsigned long long a,unsigned long long b)
{
	for(int i=0;i<=100;i++)
		res[i]=0;
	res[0]=1;
	for(int i=0;i<len;i++)
	{
		int a1=0,a2=0;
		while(a%primes[i]==0)
		{
			a1++;
			a=a/primes[i];
		}	
		while(b%primes[i]==0)
		{
			a2++;
			b=b/primes[i];
		}
		int c1=max(a1,a2);
		for(int j=0;j<c1;j++)
		{
			for(int k=0;k<=100;k++)
				res[k]*=primes[i];
			for(int k=0;k<=100;k++)
			{
				res[k+1]+=res[k]/10;
				res[k]%=10;
			}
		}
	}
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(unsigned long long i=2;i<=100000;i++)
	{
		if(!not_prime[i])
			primes.push_back(i);
		for(int j=0;j<(int)primes.size();j++)
		{
			if(primes[j]*i<=100000)
				not_prime[primes[j]*i]=true;
		}
	}
	len=(int)primes.size();
	cin>>C>>T;
	while(T--)
	{
		unsigned long long a,b,b1;
		cin>>a>>b1;
		b=max(a,b1);
		a=min(a,b1);
		if(b%a==0||a==1)
		{
			cout<<b<<endl;
			continue;
		}
		if(a*2<b)
		{
			unsigned long long n=b/a;
			while((b-n*a)%(n-1)!=0&&n>2)
				n--;
			cout<<b+(b-n*a)/(n-1)<<endl;
			continue;
		}
		unsigned long long c=b-a,p=0,c1=c;
		if(c==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		unsigned long long h=a/c;
		if(a%c!=0)
			h++;
		h*=c;
		lcm(h,h+c);
		bool f=false;
		for(int i=100;i>=0;i--)
		{
			if(res[i]!=0)
				f=true;
			if(f)
			cout<<res[i];
		}
		cout<<endl;
	}
	
}
