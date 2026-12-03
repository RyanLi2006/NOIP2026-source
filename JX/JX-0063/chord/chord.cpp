#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,n;
long long gcd(long long a,long long b)
{
	long long aa=a;
	long long bb=b;
	long long cnt=0;
	while(a!=0)
	{
		cnt=b%a;
		b=a;
		a=cnt;
	}
	long long c=aa/b*bb;
	return c;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long cnt=b-a;
		if(a>=cnt){
			if(cnt==0||cnt==1||b%cnt==0)
			{
			cout<<gcd(a,b)<<endl;
			continue;
			}
			else 
			{
				long long sum=(b/cnt+1)*cnt;
				cout<<gcd(sum-b+a,sum)<<endl;
			}
		}
		if(a<=sqrt(cnt))
		{
		bool st=0; 
		for(long long i=a;i<=sqrt(cnt);i++)
		{
			if(cnt%i==0)
			{
				st=1;
				cout<<gcd(i,b+i-a)<<endl;
				break;
			}
		}
		if(!st)
		{
			for(long long i=a;i>=1;i--)
			{
				if(cnt%i==0)
				{
					cout<<gcd(cnt/i,b+cnt/i-a)<<endl;
					break;
				}
			}
		}
		}
		else
		{
		for(long long i=cnt/a;i>=1;i--)
		{
			if(cnt%i==0)
			{
				cout<<gcd(cnt/i,b+cnt/i-a)<<endl;
				break;
			}
		}}
	}
	return 0;
}
