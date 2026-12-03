#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin >>C>>T;
	while(T--)
	{
		int n,q;
		cin >>n>>q;
		vector<ll>a(n+1);
		vector<ll>x(n+1);
		vector<bool>die(n+1,0);
		vector<ll>d(n+1);//d[i]=第i和i+1之间的怪兽的距离 
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin >>x[i];
		}
		
		for(int i=1;i<n;i++)
		{
			d[i]=x[i+1]-x[i];
		}
		while(q--)
		{
			bool win=0;
			die.assign(n+1,0);
			ll b,y,r,u; 
			bool dire=1;
			cin >> b>>y>>r;
			int d0=0x3f3f3f3f;
			if (y>x[n])
			{
				cout<<b<<" ";
				
				continue;
			}
			bool flag=0;
			for(int i=1;i<=n;i++)
			{
				if(x[i]>=y)
				{
					
					d0=x[i]-y;
					if(r<d0){
						cout <<b<<" ";
						flag=1;
						break;
					}
					r-=d0;
					if(b>=a[i]) 
					{
						die[i]=1;
						b+=a[i];
						y=x[i];
						u=i;
						win=1;
					}
					else if(b<=a[i]) 
					{
						dire=0;
						u=i;
					}
		
					break;
				}
			} 
			if(flag)continue;
			while(true)
			{
				if(dire==1)
				{
					
					if(u+1<=n)
					{
						if(r>=d[u])
						{
							u=u+1;
							y=x[u];
							if(b>=a[u])
							{
								if(!die[u])
								{
									b+=a[u];
									die[u]=1;
									win=1;
								}
								
							}
							else
							{
								if(!win)
								{
									break;
								}
								dire=0;
								win=0;
							}
							r-=d[u];
//						cout <<" "<<u<<" "<<r<<" ";
						}
						else
						{
							break;
						}
					
					}
					else
					{
						break;
					}
//							cout <<" "<<r<<" "<<y<<" "<<u<<" "<<b<<" "<<"\n";
				}
				else if(dire==0)
				{
					if(u-1>=1)
					{
						if(r>=d[u-1])
						{
							u=u-1;
							r-=d[u-1];
							y=x[u];
							if(b>=a[u])
							{
								if(!die[u])
								{
									b+=a[u];
									die[u]=1;
									win=1;
								}
							}
							else
							{
								if(!win)
								{
									break;
								}
								dire=1;
								win=0;
								
							}
							
//							cout <<" "<<u<<" "<<r<<" ";
						}
						else
						{
							break;
						}
					
					}
					else
					{
						break;
					}
//							cout <<" "<<r<<" "<<y<<" "<<u<<" "<<b<<" "<<"\n";
				}
			}
			
			cout <<b<<" ";
		}
		cout <<"\n";
	}
	return 0;
}
