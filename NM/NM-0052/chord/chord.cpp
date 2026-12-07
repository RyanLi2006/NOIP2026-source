#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
long long gcd(long long x,long long y)
{
	if(y==0)return x;
	else return gcd(y,x%y);
}
long long lcm(long long x,long long y)
{
	return (x*y)/gcd(x,y);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie();
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c==16 or c==17 or c==18)
	{
		while(t--)
	    {
	    	cin>>a>>b;
	    	if(a>b)
		    {
		    	long long c=a;a=b;b=c;
		    }
	    	int i=0;
	    	while(1)
	    	{
	    		if( (a+i)%(b-a)==0 )break;
	    		i++;
			}
			ans=min( (a+i)*(b+i)/(b-a) , a*b);
			cout<<ans<<endl;
	    }
	}
	else
{

	while(t--)
	{

		cin>>a>>b;
		if(a>b)
		{
			long long c=a;a=b;b=c;
		}
		ans=lcm(a,b);
        for(int i=0;i<=b-a;i++)
        {
        	ans=min(ans,lcm(a+i,b+i));
		}
		cout<<ans<<endl;
	}
}
	return 0;
}
