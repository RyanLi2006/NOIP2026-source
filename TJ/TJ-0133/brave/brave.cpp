#include <bits/stdc++.h>
using namespace std;
int a[500005];
int zb[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i= 1;i<=t;i++)
	{
		int n,q;
		cin>>n>>q;
		for(int j = 1;j<= n;j++)
		{
			cin>>a[i];
		}
		for(int j = 1;j<= n;j++)
		{
			cin>>zb[i];
		}
		for(int j = 1;j<=q;j++)
		{
			int g,z,s,wz;//位置是在第wz和位置+1之间 
			bool mx = 1;//1是正0是负 
			cin>>g>>z>>s;
			for(int k =1;k<=n;k++)
			{
				if(z>zb[i]&&z<zb[i+1])
				{
					wz = i;
				}
			}
			int zm = 1;
			while (zm)
			{
				if(mx)
				{
					if(zb[wz+1]-z>=s)
					{
						s -=zb[wz+1]-z;
						z = zb[wz+1];
						if(g>=a[wz+1])
						{
							g+=a[wz+1];
							a[wz+1]=0;
							wz+=1;
							
						}
						else
						{
							mx = 0;
							wz++;
						}
						
					}
					else
					{
						zm = 0;
					}
				}
				else
				{
					if(z-zb[wz]>=s)
					{
						s -=z-zb[wz];
						z = zb[wz];
						if(g>=a[wz])
						{
							g+=a[wz];
							wz-=1;
						}
						else
						{
							mx = 1;
						}
						
					}
					else
					{
						zm = 0;
					}
				}
				
			}
			cout<<g<<" ";
			
		}
		cout<<endl;
	}
 } 
