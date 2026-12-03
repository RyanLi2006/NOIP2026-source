#include<iostream>
using namespace std;
int idd,t;
long long a,b,c;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>idd>>t;
	while(t--)
	{
		cin>>a>>b;
		if(max(a,b)%min(a,b)==0)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		if(a>b)
		{
			c=a;
			a=b;
			b=c;
		}
		c=b-a;
		if(c==0)
		{
			cout<<b<<endl;
			continue;
		}
		long long cntt=a*b;
		long long soxca,cntt2;
		for(long long i=1;i*i<=c;i++)
		{
			if(c%i!=0)
			continue;
			if(i!=1)
			{
			soxca=(i-(a%i))%i;
			cntt2=(a+soxca)/i*(b+soxca);
			cntt=min(cntt2,cntt);
			}
			long long k=c/i;
			soxca=(k-(a%k))%k;
			cntt2=(a+soxca)/k*(b+soxca);
			cntt=min(cntt2,cntt);
		}
		cout<<cntt<<endl;
	}
	return 0;
}
