#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+15;
int n,q,a[N],x[N],we[N],xt[N],bp[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>xt[i];
		}
		int tp;
		cin>>a[1];
		tp=a[1];
		a[1]=1;	
		x[1]=xt[1];
		if(x[1])
		{
			we[1]=1;
		}
		for(int i=2;i<=n;i++)
		{
			cin>>a[i];					
			a[i]-=tp-1;				
			x[a[i]]=xt[i];
			we[a[i]]=1;
		}
		int left=a[1],right=a[n];
		int b,y,r;	
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			if(r>=a[n]-a[1])
			{
				r=a[n]-a[1];
			}
			y-=tp-1;
			int wei=y,forward=1;
			for(int j=1;j<=r;j++)
			{
				wei=wei+forward;
				if(we[wei])
				{
					if(b>=x[wei])
					{
						b+=x[wei];
					}
					else
					{
						if(forward==1)
						{
							forward=-1;
						}
						else
						{
							forward=1;
						}
					}
				}
				if(wei>right||wei<left)
				{
					break;
				}
			}
			bp[i]=b;
		}
		for(int i=1;i<=q;i++)
		{
			cout<<bp[i]<<" ";
		}
		cout<<endl;
		for(int i=1;i<=n;i++)
		{
			we[i]=0; 
		}
	}
	return 0; 
}
