#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	long long c,t;
	cin>>c>>t;
	long long a,b,m,x,talu,king,ans;
	for(long long i=1;i<=t;i++)
	{
		cin>>a>>b;
		if(a>b)
		{
			if(a/b>=2)
			{
				m=a/b;
				for(long long j=m;j>=1;j--)
				{
					talu=a-j*b;
					king=j-1;
					if(talu%king!=0)
					{
						continue;
					}
					else if(talu%king==0)
					{
						x=talu/king;
						ans=j*(b+x);
						cout<<ans<<endl;
						break;
					}
				}
			}
			else
			{
				if(a-b==1)
				{
					cout<<a*b<<endl;
				}
				else
				{	
					double r,t,c,d,z,p;
					r=double(a);
					t=double(b);
					c=r/t;
					for(long long j=1;j<=1e9;j++)
					{	
						long long p=j*c;
						if(p-(j*c)<0.000000000000000001&&(j*c)-p<0.000000000000000001)
						{
							ans=p*b;
							cout<<ans<<endl;
							break;
						}
					}
				}
			}
		}
		else if(a<b)
		{
			if(b/a>=2)
			{
				m=b/a;
				for(long long j=m;j>=1;j--)
				{
					talu=b-j*a;
					king=j-1;
					if(talu%king!=0)
					{
						continue;
					}
					else if(talu%king==0)
					{
						x=talu/king;
						ans=j*(a+x);
						cout<<ans<<endl;
						break;
					}
				}
			}
			else
			{
				if(b-a==1)
				{
					cout<<b*a<<endl;
				}
				else
				{
					double r,t,c,d,z,p;
					r=double(b);
					t=double(a);
					c=r/t;
					for(long long j=1;j<=1e14;j++)
					{	
						long long p=j*c;
						if(p-(j*c)<0.000000000000000001&&(j*c)-p<0.000000000000000001)
						{
							ans=p*a;
							cout<<ans<<endl;
							break;
						}
					}
				}
			}		
		}
		else if(a==b)
		{
			cout<<a<<endl;
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
} 