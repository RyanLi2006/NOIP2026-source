#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500010];
long long x[500010];
int f[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		long long b,y,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			for(int i=0;i<=500009;i++)
			{
				f[i]=0;
			}
			cin>>b>>y>>r;
		    long long starti;
		    for(int i=1;i<=n;i++)
		    {
				if(x[i]>y)
				{
					starti=i;
					break;
				}
			}
			if(x[n]<y)
			{
				cout<<b<<" ";
				continue;
			}
			int flag=1;
			long long sumt=x[starti]-y;
			if(sumt>r)
			{
				cout<<b<<" ";
				continue;
			}
			else
			{
				if(b>=a[starti])
				{
					b+=a[starti];
				}
				else
				{
					flag=-1;
				}
			}
			long long i=starti;
			while(1)
			{
				if(flag==1)
				{
					i++;
					if(i>n)
					{
						cout<<b<<" ";
						break;
					}
					sumt+=x[i]-x[i-1];
					if(sumt>r)
					{
						cout<<b<<" ";
						break;
					}
					else
					{
						if(f[i]==0)
						{
							if(b>=a[i])
							{
								b+=a[i];
								f[i]=1;
								if(sumt==r) 
								{
									cout<<b<<" ";
									break;
								}
							}
							else
							{
								flag*=-1;
								if(sumt==r) 
								{
									cout<<b<<" ";
									break;
								}
							}
							//cout<<x[i]<<" "<<sumt<<"\n";
						}
					}
				}
				else
				{
					i--;
					if(i<=0)
					{
						cout<<b<<" ";
						break;
					}
					sumt+=x[i+1]-x[i];
					if(sumt>r)
					{
						cout<<b<<" ";
						break;
					}
					else
					{
						if(f[i]==0)
						{
							if(b>=a[i])
							{
								b+=a[i];
								f[i]=1;
								if(sumt==r) 
								{
									cout<<b<<" ";
									break;
								}
							}
							else
							{
								flag*=-1;
								if(sumt==r) 
								{
									cout<<b<<" ";
									break;
								}
							}
							//cout<<x[i]<<" "<<sumt<<"\n";
						}
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
