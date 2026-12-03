#include<iostream>
using namespace std;
long long gcd(long long a,long long b)
{
	while (true)
	{
		if(a<b)
		{
			swap(a,b);
		}
		if(a==b)return a;
		if(b==1)return 1;
		if(a%b==0)return b;
		//cout<<a<<' '<<a-b<<endl; 
		a=a-b;
	}
	
	
	
	
}
/*long long getans(long long a,long long b)
{
	if(a<b)
	{
		swap(a,b);
	}
	
}*/
int mmain(int c)
{
	long long a,b;
	cin>>a>>b;
	if(a<b)
	{
		swap(a,b);
	}
	
	long long div=a-b;
	if(div ==0)
	{
		cout<<a<<endl;
		return 0;
	}
	/*
	if(div==1)
	{
		cout<<a*b<<endl;
		return 0;
	}*/
	if(a-b>b)
	{
		int x=b;
		long long ans=9e18; 
		for(;x<=div;x++)
		{
			ans=min(ans,(x*(x+div))/gcd(x,x+div));
			
			if(div%x==0)break;
		}
		ans=min(ans,x*(x+div)/gcd(x,x+div));
		//cout<<(x*(x+div)%gcd(x,x+div))<<endl;
		//cout<<x<<' '<<x+div<<endl;
		cout<<ans<<endl;
		return 0;
	}
	if(a-b==b)
	{
		cout<<a<<endl;
		return 0;
	}
	if(a-b<b)
	{
		int x=b;
		long long ans=9e18; 
		for(;;x++)
		{
			ans=min(ans,(x*(x+div))/gcd(x,x+div));
			
			if(x%div==0)break;
		}
		ans=min(ans,x*(x+div)/gcd(x,x+div));
		//cout<<(x*(x+div)%gcd(x,x+div))<<endl;
		//cout<<x<<' '<<x+div<<endl;
		cout<<ans<<endl;
		/*long long x=b/(a-b)*(a-b);
		cout<<x*(x+div)/div<<endl;*/
		return 0;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		
		mmain(c);
	}
	return 0;
}
