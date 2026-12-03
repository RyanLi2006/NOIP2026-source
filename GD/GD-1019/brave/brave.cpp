#include<bits/stdc++.h>
#include<algorithm>
#include<string>
#include<cmath>
using namespace std;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long n,q;
		cin>>n,q;
		long long a[n],x[n];
		for(int i=0;i<n;i++)
			cin>>a[i];
		for(int i=0;i<n;i++)
			cin>>x[i];
		long long b,y,r,ans;
		long long la=(int)a.size();
		long long lx=(int)x.size();
		for(int i=0;i<q;i++)
		{
			cin>>b>>y>>r;
			ans=b;int fx=1;
			for(int i=0;i<n;i++)
			{
				int w=lower_bound(x,x+lx,y)-x;
				r=r-abs(x[w]-y);
				if(r<0)
				{
					cout<<ans<<" ";
					break;
				}
				if(fx==1 && y>=x[(int)x.size()-1])
				{
					cout<<ans<<" ";
					break;
				}
				else if(fx==0 && y<=x[0])
				{
					cout<<ans<<" ";
					break;
				}
				else
				{
					if(fx==1)
					{
						if(b>=a[w])
						{
							b+=a[w];
							la--;lx--;
							a[w]=0;x[w]=0;
						}
						else
						{
							
						}
					} 
				}
			}
				
		}
	}
	
	return 0;
}
