#include<bits/stdc++.h>
using namespace std;
int t,n;
int c;
int cs;
long long gj[1000100];
long long gzb[1000100];
long long ggj[1000100];
long long ans[1000100];
int q;
long long clo[1000100];
int y[600100];
bool pf=0;
void cle()
{
	fill(ans,ans+10000100,10000000000);
	fill(gzb,gzb+1000010,10000000000);
	fill(ggj,ggj+1000010,10000000000);
	fill(y,y+600010,0);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int tim=1;tim<=t;tim++)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>ggj[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>gzb[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>gzb[i]>>y[i]>>clo[i];
		}
		for(int i=1;i<=q;i++)
		{
			bool zdl=0;
			int fx=1;
			for(int j=1;j<=q;j++)
			{
				ans[j]=gj[j];
			}
			for(int j=1;j<=n;j++)
			{
				
				if(gzb[j]>y[i] && zdl==0)
				{
					zdl=1;
					if(ggj[j]>gj[i] && ggj[j-1]>gj[i])
					{
						ans[i]=0;
					}
					else
					{
						int zz,yz;
						zz=j-1;
						yz=j;
						while(clo[i]>=0)
						{
							if(clo[i]-(gzb[yz]-y[i])>=0 && fx==1)
							{
								clo[i]-=(gzb[yz]-y[i]);
								if(ggj[yz]<=gj[i])
								{
									y[i]=gzb[yz];
									gj[i]+=ggj[yz];
									yz++;
								}
								if(ggj[yz]>gj[i])
								{
									fx=-1;
									clo[i]-=(gzb[yz]-y[i]);
									continue;
								}
							}
							else
							{
								if(fx==1)
								{
									ans[i]=gj[i];
									break;
								}
							}
							if(clo[i]-(y[i]-gzb[zz])>=0 && fx==-1)
							{
								clo[i]-=(y[i]-gzb[zz]);
								if(ggj[zz]<=gj[i])
								{
									y[i]=gzb[zz];
									gj[i]+=ggj[zz];
									zz--;
								}
								else
								{
									fx=1;
									clo[i]-=(y[i]-gzb[zz]);
									continue;
								}
							}
							else
							{
								if(fx==-1)
								{
									ans[i]=gj[i];
									break;
								}
							}
						}
						for(int i=1;i<=q;i++)
						{
							cout<<ans[i]<<" ";
						}
					}
					break;
				}
				cout<<endl;
			}
		}
	}
	return 0;
}
