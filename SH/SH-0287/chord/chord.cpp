#include<bits/stdc++.h>
using namespace std;
int cc,t; 
long long a,b,x,c,ans;
long long gcd(long long aa,long long bb,long long m)
{
	if((max(aa,bb))%(min(aa,bb))==0)
		return max(aa,bb);
	return aa*bb/m;
	/*for(long long i=(long long)(min(a,b));i>=2;i--)
	{
		if(a%i==0&&b%i==0)
		{
			d=i;
			break;			
		}
	}
	return a*b/d;*/
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a%b==0 || b%a==0)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		c=abs(a-b);
		if(c==1)
		{
			ans=a*b;
			cout<<ans<<endl;
			continue;
		}
		if(a%c==0)
		{
			ans=(a/c)*b;
			cout<<ans<<endl;
			continue; 
		}
		ans=LLONG_MAX;
		x=c-((min(a,b))%c);
		ans=min(ans,gcd(a+x,b+x,c));
		if(c<min(a,b))
		{
			cout<<ans<<endl;
			continue;
		}
		for(int i=2;i<=(int)sqrt(c);i++)
		{
			if(c%i==0)
			{
				if(i>=min(a,b))
				{
					x=i-((min(a,b))%i);
					ans=min(ans,gcd(a+x,b+x,i));
				}
				if((c/i)>=min(a,b))
				{
					x=c/i-((min(a,b))%(c/i));
					ans=min(ans,gcd(a+x,b+x,c/i));
					//cout<<ans<<endl;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
