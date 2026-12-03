#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(abs(a-b)==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		int num=b-a,ans=a*b/__gcd(a,b);
		if(num>a)
		{
			int minn=1e18,pos=0;
			for(int j=1;j*j<=num;j++)
			{
				if(num%j==0) 
				{
					if(j>a&&minn>j-a)
					{
						minn=j-a;
						pos=j;
					}
					if(j*j!=num)
					{
						if((num/j)>a&&minn>(num/j)-a)
						{
							minn=(num/j)-a;
							pos=num/j;
						}
					}
				}
			}
			int g=__gcd(pos,pos+num);
			ans=min(ans,pos*(pos+num)/g);
			cout<<ans<<"\n";
		}
		else if(num==a) cout<<min(ans,b)<<"\n";
		else
		{
			int tot=num-a%num;
			int c=a+tot;
			int g=__gcd(c,c+num);
			ans=min(ans,c*(c+num)/g);
			cout<<ans<<"\n";
		}
	}
	return 0;
}