#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+50;
int c,t;
int a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		int d=a-b;
		if(d==1)cout<<a*b<<'\n';
		else if(d==0||a%b==0)cout<<a<<'\n';
		else
		{
			int ans=4e18;
			if(b<d)
			{
				for(int i=1;i*i<=d;i++)
				{
					if(d%i==0)
					{
						int x=i-b;
						if(x>0)ans=min(ans,(a*b+a*x+b*x+x*x)/i);
						if(i*i!=d)
						{
							x=d/i-b;
							if(x>0)ans=min(ans,(a*b+a*x+b*x+x*x)/(d/i));
						}
					}
				}	
			}
			else
			{
				for(int i=1;i*i<=d;i++)
				{
					if(d%i==0)
					{
						int k=b/i;
						if(k*i<b)k++;
						int x=k*i-b;
						ans=min(ans,(a*b+a*x+b*x+x*x)/i);
						if(i*i!=d)
						{
							k=b/(d/i);
							if(k*(d/i)<b)k++;
							int x=k*(d/i)-b;
							ans=min(ans,(a*b+a*x+b*x+x*x)/(d/i));
						}
					}
				}

			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
