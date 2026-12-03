#include<bits/stdc++.h>
using namespace std;


unsigned long long C,T;
unsigned long long a[100010],s[5010]={0,2,4},s2[5050]={0,2,6};
const unsigned long long M=1000000007;
unsigned long long mpow(unsigned long long x,unsigned long long y)
{
	x%=M;
	unsigned long long ans=1;
	if(y%2!=0)
		ans*=x;
	ans%=M;
	if(y==0)
		return ans;
	return ans*mpow(x*x,y/2)%M;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	for(unsigned long long i=3;i<=5000;i++)
	{
		unsigned long long k=(i)*(i+i/2)+1;
		s[i]=k;
		s2[i]=k+s2[i-1];
	}
	while(T--)
	{
		unsigned long long n,p;
		cin>>n>>p;
		unsigned long long ans=1;
		for(unsigned long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		unsigned long long h=s2[n];
		cout<<mpow(p,h)<<endl;
	}
}
