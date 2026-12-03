//SN-0108 董乐山 西安高新一中实验中学

#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//a>b
	//lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,a-b)
	// x:0~a-b
	
	int c,t;cin>>c>>t;
	while(t--)
	{
		//大概就是拼接遗憾 
		int a,b;cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;continue;
		}
		if(a<b)swap(a,b);
		long long ans=LLONG_MAX;
		int cnt=0;
		for(int x=0;x<(a-b+10);x++)
		{cnt++;
		if(cnt>100000)break;
			long long t=1ll*(a+x)*(b+x);
			long long t2=__gcd(a+x,a-b);
			long long t3=t/t2;
			ans=min(ans,t3);
		}
		cnt=0;
		for(int x=(a-b+10);x>=0;x--)
		{cnt++;
		if(cnt>100000)break;
			long long t=1ll*(a+x)*(b+x);
			long long t2=__gcd(a+x,a-b);
			long long t3=t/t2;
			ans=min(ans,t3);
		}
		
		for(int x=(a-b)-a%(a-b)+100;x>=0;x--)
		{cnt++;
		if(cnt>100000)break;
			long long t=1ll*(a+x)*(b+x);
			long long t2=__gcd(a+x,a-b);
			long long t3=t/t2;
			ans=min(ans,t3);
		}
		
		
		
		int z=a-b;
		
		for(int i=1;i*i<=z;i++)
		{
			if(z%i==0)
			{
				long long x=i-a%i;
				
				long long t=1ll*(a+x)*(b+x);
			long long t2=__gcd(a+x,a-b);
			long long t3=t/t2;
			ans=min(ans,t3);
			
			long long tt=z/i;
				x=tt-a%tt;
				
				 t=1ll*(a+x)*(b+x);
		 t2=__gcd(a+x,a-b);
			t3=t/t2;
			ans=min(ans,t3);
			}
		}
		
		cout<<ans<<endl;
		
			
	 } 
	 
	return 0;
}

 /*
#include<bits/stdc++.h>
using namespace std;
int main()
{
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//a>b
	//lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,a-b)
	// x:0~a-b
	
	int c,t;cin>>c>>t;
	while(t--)
	{
		int a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		long long ans=LLONG_MAX;
		int cnt=0;
		for(int x=0;x<(a-b+10);x++)
		{cnt++;
		if(cnt>1000000)break;
			long long t=1ll*(a+x)*(b+x);
			long long t2=__gcd(a+x,a-b);
			long long t3=t/t2;
			ans=min(ans,t3);
		}
		cnt=0;
		for(int x=(a-b+10);x>=0;x--)
		{cnt++;
		if(cnt>1000000)break;
			long long t=1ll*(a+x)*(b+x);
			long long t2=__gcd(a+x,a-b);
			long long t3=t/t2;
			ans=min(ans,t3);
		}
		
		for(int x=(a-b)-a%(a-b)+100;x>=0;x--)
		{cnt++;
		if(cnt>1000000)break;
			long long t=1ll*(a+x)*(b+x);
			long long t2=__gcd(a+x,a-b);
			long long t3=t/t2;
			ans=min(ans,t3);
		}
		
		cout<<ans<<endl;
		
			
	 } 
	 
	return 0;
}*/
