#include<bits/stdc++.h>
using namespace std;
long long ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		long long a,b;
		cin>>a>>b;
		if(a==b)
		{
			ans=a;
		}
		else if(a-b==1||b-a==1||b==1||a==1)
		{
			ans=a*b;
	    }
	    else if(a%b==0||b%a==0)
	    {
	    	if(a>b)
	    	{
	    		ans=a;
			}
			else
			{
				ans=b;
			}
		}
	    else if(a>b&&(a-b)%2!=0)
		{
			if(a-b<b)
			{
				ans=(b%(a-b)+1)*(b%(a-b)+2)*(a-b); 
			}
			else
			{
				ans=(a-b)*2;
			}
		}
		else if(a<b&&(b-a)%2!=0)
		{
			if(b-a<a)
			{
				ans=(a%(b-a)+1)*(a%(b-a)+2)*(b-a);
			}
			else
			{
				ans=(b-a)*2;
			}
		}
		else if(a>b&&(a-b)%2==0)
		{
			if(a%2!=0)
			{
				ans=((b+1)/(a-b))*(a+1);
		    }
			else
			{
				ans=(b/(a-b))*a;
			}
		}
		else if(a<b&&(b-a)%2==0)
		{
			if(b%2!=0)
			{
				ans=((a+1)/(b-a))*(b+1);
		    }
			else
			{
				if(b-a>a)
				{
					ans=(a/2)*(b/2)*(b/(b-a)+1);
				}
				else
				{
					ans=(a/2)*(b/2)*(b/(b-a));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
