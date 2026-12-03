#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,T,a,b,ans,d; 
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		d=max(a,b)-min(a,b),ans=a*b;
		if(abs(a-b)==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b)
		{
			cout<<a<<'\n';
			continue;			
		}
		if(max(a,b)%min(a,b)==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(max(a,b)%d==0)
		{
			cout<<a*b/d<<'\n';
			continue;
		}
		for(int i=1;i<=sqrt(d+1);i++)
		{
			if(d%i==0)
			{
				ans=min(ans,(a+i-a%i)*(b+i-b%i)/i);
				ans=min(ans,(a+d/i-a%(d/i))*(b+d/i-b%(d/i))*i/d);
			}
		}
		cout<<ans<<'\n';
	}
    return 0;
}

