#include<bits/stdc++.h>
using namespace std;
long long  c,t,b,y,r,n,q,a[500005],x[500005],sum2[500005],sum[500005],f[5],qq[500005],id[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>c>>t;
	while(t)
	{
		t--;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		if(c>=15&&c<=17)
		{
			for(int i=2;i<=n;i++)
			{
				sum[i]=sum[i-1]+x[i]-x[i-1];
				
			}
			int z=0;
			long long summ=0;
			for(int i=1;i<=n;i++)
			{
				sum2[i]=sum2[i-1]+a[i];
				if(z&&a[i]-summ>qq[z])
				{
					z++;
					qq[z]=a[i]-summ;
					id[z]=i;
				}
				else if(!z)
				{
					z++;
					qq[z]=a[i]-summ;
					id[z]=i;
				}
				summ+=a[i];
			}
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>r;
				int v=upper_bound(sum+1,sum+n+1,-x[1]+y+r)-sum-1;
				if(v==0)
				{
					cout<<b<<" ";
					continue;
				}
				int xx=upper_bound(qq+1,qq+z+1,b)-qq;
				if(xx==z+1)
				{
					xx=n;
				}
				else
				{
					xx=id[xx]-1;
				}
				cout<<b+sum2[min(xx,v)]<<" ";
			}
			
		}
		else
		{
		
		while(q)
		{
			q--;
			cin>>b>>y>>r;
			f[1]=n+1;
			int ss=1;
			for(int i=1;i<=n;i++)
			{
				if(x[i]>y)
				{
					f[1]=i;
					f[0]=i-1;
					break;
				}
			}
			if(f[1]==n+1)
			{
				cout<<b<<" ";
				continue;
			}
			int u=1;
			while(1)
			{
				if(ss>3*n)
				{
					cout<<b<<" ";
					break;
				}
				ss++;
				
				r-=abs(x[f[u]]-y);
				y=x[f[u]];
				if(r<0)
				{
					cout<<b<<" ";
					break;
				}
				if(a[f[u]]<=b)
				{
					b+=a[f[u]];
					if(u==0)
					{
						f[u]--;
						if(f[u]==0)
						{
							cout<<b<<" ";
							break;
						}
						
					}
					else
					{
						f[u]++;
						if(f[u]==n+1)
						{
							cout<<b<<" ";
							break;
						}
					}
				}
				else
				{
					if(u==0)
					{
						u=1;
						if(f[u]==n+1)
						{
							cout<<b<<" ";
							break;
						}
					}
					else
					{
						u=0;
						if(f[u]==n+1)
						{
							cout<<b<<" ";
							break;
						}
					}
				}
				if(r==0){
					cout<<b<<" ";
					break;
				}
			}
		}}
		cout<<"\n";
	}
	
	return 0;
}
