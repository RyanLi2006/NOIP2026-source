#include<iostream>
#include<cmath>
using namespace std;
long long c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		long long a,b;
		cin>>a>>b;
		if(b>a)
		swap(a,b);
		long long q=a;
		int leng=0;
		while(q>0)
		{
			q/=10;
			leng++;
		}
		int check=0;
		if(b+1==a)
		{
			long long ans=a*b;
			cout<<ans<<endl;
			check=1;
		}
		if(a==b)
		{
			cout<<a<<endl;
			check=1;
		}
		if((a==1 || b==1 )&& check!=1)
		{
			cout<<a<<endl;
			check=1;
		}
		if(check==0)
		{
			long long ans=0;
			long long c=a,d=b;
			long long cut=0;
			for(int j=1;j<=leng;j++)
			{
				if (c%10==0&&d%10==0)
				{
					c/=10,d/=10;
					cut++;
				}
			}
			if(d+1==c)
			{
				ans=c*d;
				for(int j=1;j<=cut;j++)
				{
					ans*=10;
				}
				cout<<ans<<endl;
			}
			if(ans==0)
			{
				for(int j=0;j<a*b;j++)
				{
					if(((c+j)%(d+j))==0)
					{
						cout<<a+j<<endl;
						break;
					}
				}
			}
		}
	}
	return 0;
}
