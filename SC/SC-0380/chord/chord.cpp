#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=100000000000000000;
		long long a,b,k;
		cin>>a>>b;
		if(a>b)
		{
			k=a;
			a=b;
			b=k;
		}
		if(a==1||b==1)
		{
			cout<<max(a,b)<<endl;
		}
		else if(a==b)
			cout<<a<<endl;
		else if(c>=10&&c<=12)
		{
			ans=a*b;
			cout<<ans<<endl;
		}
		else if(c>=16&&c<=18)
		{
			long long l=b-a;
			if(a%l==0)
				ans=a/l*b;
			else
			{
				long long m=a/l;
				ans=(m+1)*(b+l-a+m*l);
			}
			cout<<ans<<endl;
		}
		else if(c<=15)
		{
//			cout<<"aaaa";
			long long l=b-a;
			if(a==l)
			{
				ans=2*b;
			}
			else if(a<l)
			{
				for(int i=a;i<=l/2&&i>=0;i++)
				{
					if(l%i==0)
					{
						ans=min(ans,i+l);
						i=-3;
					}
				}
				ans=min(ans,2*l);
//				cout<<ans<<" ";
			}
			else
			{
				if(a%l==0)
				{
					ans=(a/l)*b;
				}
				else
				{
					long long z=a/l;
					ans=(z+1)*(b+l-a+z*l);
				}
			}
			cout<<ans<<endl;
		}
		else//aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa
		{
			long long l=b-a;
			if(a==l)
			{
				ans=2*b;
			}
			else if(a<l)
			{
				for(int i=a;i<=sqrt(l)&&i>=0;i++)
				{
					if(l%i==0)
					{
						ans=min(ans,i+l);
						i=-3;
					}
				}
				if(a>sqrt(l))
				{
					long long p=l/a;
					for(int i=p;i>=2;i--)
					{
						if(l%i==0)
						{
							long long y=l/i;
							ans=min(ans,y+l);
							i=-3;
						}
					}
				}
				ans=min(ans,2*l);
//				cout<<ans<<" ";
			}
			else
			{
				if(a%l==0)
				{
					ans=(a/l)*b;
				}
				else
				{
					long long z=a/l;
					ans=(z+1)*(b+l-a+z*l);
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}