//田瑞泽 SN-0136 西安市雁塔区第二中学 
#include<bits/stdc++.h>
using namespace std;

long long c,t;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++)
	{
		long long a,b;
		cin>>a>>b;
		long long z=0;
		if(a>b)
		{
			z=a-b;
		}
		else
		{
			z=b-a;
		}
		
		if(z==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(z==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		if(z<min(a,b))
		{
		
			long long a1=0;
			long long h=0;
			for(long long i=1;i>=0;i++)
			{
				a1+=z;
				if(a1>=min(a,b))
				{
					h=i;
					break;
				}
			}
			long long b1=a1+z;
		
			cout<<h*(h+1)*z<<endl;
			continue;
		}
		if(z>min(a,b))
		{
		
			bool r=true;
			for(int i=2;i*i<=z;i++)
			{
				if(z%i==0)
				{
					r=false;
				}
			}
			if(r==true)
			{
				cout<<2*z<<endl;
			}
			else
			{
				long long a1=a;
				long long b1=b;
				for(int i=1;i>=0;i++)
				{
					a1++;
					b1++;
					if(a1%b1==0||b1%a1==0)
					{
						break;
					}
				}
				cout<<max(a1,b1)<<endl;
			}
			
			
			continue;
		}
	}
	
	return 0;
}
