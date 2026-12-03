#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
bool check(int x,int y,int p)
{
	if((x-p*y)%(p-1)==0) return true;
	else return false;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a<b)
		{
			int t=a;
			a=b;
			b=t;
		}
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		else if(2*b<a)
		{
			int l=2,r=a/b;
			while(l<r)
			{
				int mid=(l+r)/2+1;
				if(!check(a,b,mid)) r=mid-1;
				else l=mid;
			}
			int x=(a-l*b)/(l-1);
			cout<<a+x<<"\n";
		}
		else
		{
			int ans=2e18;
			if(a-b<=(int)2e6)
			{
				for(int i=1;i<=a-b;i++)
				{
					if(a%i==b%i) 
					{
						int t=a%i;
						if(t==0) ans=min(ans,a*b/i);
						else
						{
							t=i-t;
							ans=min(ans,(a+t)*(b+t)/i);
						}
					}
				}
			}
			else
			{
				int i=a-b;
				int t=a%i;
				if(t==0) ans=a*b/i;
				else
				{
					t=i-t;
					ans=(a+t)*(b+t)/i;
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
