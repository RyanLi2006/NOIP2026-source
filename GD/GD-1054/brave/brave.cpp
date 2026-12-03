#include<bits/stdc++.h>
using namespace std;
struct monster
{
	long long a,x,pd,bh;
}gs[1000005],xr[1000005];
long long b[500005],y[500005],sj[500005],qzh[500005],xrs;
bool cmp(monster s1,monster s2)
{
	return s1.x<s2.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	if (c<=9||c>17)
	{
		for (int i=1;i<=t;i++)
		{
			int n,q;
			cin>>n>>q;
			for (int j=1;j<=n;j++)
			{
				cin>>gs[j].a;
			}
			for (int j=1;j<=n;j++)
			{
				cin>>gs[j].x;
			}
			for (int j=1;j<=q;j++)
			{
				cin>>b[j]>>y[j]>>sj[j];
				n=n+1;
				gs[n].a=0;
				gs[n].x=y[j];
			}
			sort(gs+1,gs+n+1,cmp); 
			for (int j=1;j<=q;j++)
			{
				int l=1,r=n;
				while(l<r)
				{
					int mid=(l+r)/2;
					if (gs[mid].x>=y[j])
					{
						r=mid;
					}
					else
					{
						l=mid+1;
					}
				}
				l=r;
				int fx=1,lx=0;
				while(sj[j]>=0)
				{
					if (fx==1&&r>=n)
					{
						break;
					}
					if (fx==0&&l<=1)
					{
						break;
					}
					if (lx==2)
					{
						break;
					}
					if (fx==1)
					{
						sj[j]=sj[j]-(gs[r+1].x-gs[r].x);
						if (sj[j]<0)
						{
							break;
						}
						if (gs[r+1].a<=b[j])
						{
							b[j]=b[j]+gs[r+1].a;
							r=r+1;
							lx=0;
						}
						else
						{
							fx=0;
							sj[j]=sj[j]-(gs[r].x-gs[l].x);
							lx=lx+1;
						}
					}
					else
					{
						sj[j]=sj[j]-(gs[l].x-gs[l-1].x);
						if (sj[j]<0)
						{
							break;
						}
						if (gs[l-1].a<=b[j])
						{
							b[j]=b[j]+gs[l-1].a;
							l=l-1;
							lx=0;
						}
						else
						{
							fx=1;
							sj[j]=sj[j]-(gs[r].x-gs[l].x);
							lx=lx+1;
						}
					}
				}
				cout<<b[j]<<" "; 
			}
			cout<<"\n";
		}
		return 0;
	}
	if (c<=12)
	{
		for (int i=1;i<=t;i++)
		{
			int n,q;
			cin>>n>>q;
			for (int j=1;j<=n;j++)
			{
				cin>>gs[j].a;
			}
			for (int j=1;j<=n;j++)
			{
				cin>>gs[j].x;
			}
			for (int j=1;j<=q;j++)
			{
				cin>>b[j]>>y[j]>>sj[j];
				n=n+1;
				gs[n].a=0;
				gs[n].x=y[j];
			}
			sort(gs+1,gs+n+1,cmp); 
			for (int j=1;j<=n;j++)
			{
				qzh[j]=qzh[j-1]+gs[j].a;
			}
			for (int j=1;j<=q;j++)
			{
				int l=1,r=n;
				while(l<r)
				{
					int mid=(l+r)/2;
					if (gs[mid].x>=y[j])
					{
						r=mid;
					}
					else
					{
						l=mid+1;
					}
				}
				l=r;
				int fx=1,lx=0;
				while(sj[j]>=0)
				{
					if (fx==1&&r>=n)
					{
						break;
					}
					if (fx==0&&l<=1)
					{
						break;
					}
					if (lx==2)
					{
						break;
					}
					if (fx==1)
					{
						sj[j]=sj[j]-(gs[r+1].x-gs[r].x);
						if (sj[j]<0)
						{
							break;
						}
						if (gs[r+1].a<=b[j])
						{
							b[j]=b[j]+gs[r+1].a;
							r=r+1;
							lx=0;
						}
						else
						{
							fx=0;
							sj[j]=sj[j]-(gs[r].x-gs[l].x);
							lx=lx+1;
						}
					}
					else
					{
						sj[j]=sj[j]-(gs[l].x-gs[l-1].x);
						if (sj[j]<0)
						{
							break;
						}
						if (gs[l-1].a<=b[j])
						{
							b[j]=b[j]+gs[l-1].a;
							l=l-1;
							lx=0;
						}
						else
						{
							fx=1;
							sj[j]=sj[j]-(gs[r].x-gs[l].x);
							lx=lx+1;
						}
					}
					if (b[j]>=30)
					{
						break;
					}
				}
				if (fx==0)
				{
					int zc=1,yc=l;
					while(zc<yc)
					{
						int mid=(zc+yc)/2;
						if (gs[l].x-gs[mid].x<=sj[j])
						{
							yc=mid;
						}
						else
						{
							zc=mid+1;
						}
					}
					b[j]=b[j]+qzh[l-1]-qzh[yc-1];
				}
				else
				{
					int zc=r,yc=n,ans=r;
					while(zc<=yc)
					{
						int mid=(zc+yc)/2;
						if (gs[mid].x-gs[r].x<=sj[j])
						{
							zc=mid+1;
							ans=mid;
						}
						else
						{
							yc=mid-1;
						}
					}
					b[j]=b[j]+qzh[ans]-qzh[r];
				}
				cout<<b[j]<<" "; 
			}
			cout<<"\n";
		}
		return 0;
	}
	if (c<=17)
	{
		for (int i=1;i<=t;i++)
		{
			int n,q;
			cin>>n>>q;
			for (int j=1;j<=n;j++)
			{
				cin>>gs[j].a;
			}
			for (int j=1;j<=n;j++)
			{
				cin>>gs[j].x;
			}
			for (int j=1;j<=q;j++)
			{
				cin>>b[j]>>y[j]>>sj[j];
				n=n+1;
				gs[n].a=0;
				gs[n].x=y[j];
			}
			sort(gs+1,gs+n+1,cmp); 
			for (int j=1;j<=n;j++)
			{
				qzh[j]=qzh[j-1]+gs[j].a;
				gs[j].pd=gs[j].a-qzh[j-1];
				gs[j].bh=j;
			}
			xrs=0;
			int sq=0;
			for (int j=1;j<=n;j++)
			{
				if (j==1||gs[j].pd>gs[sq].pd)
				{
					xrs++;
					xr[xrs]=gs[j];
					sq=j;
				}
			}
			for (int j=1;j<=q;j++)
			{
				int xxl=1,xxr=n,ans=1;
				while(xxl<=xxr)
				{
					int mid=(xxl+xxr)/2;
					if (gs[mid].x<=y[j]+sj[j])
					{
						ans=mid;
						xxl=mid+1;
					}
					else
					{
						xxr=mid-1;
					}
				}
				int cl=1,cr=xrs,cans=0;
				while(cl<=cr)
				{
					int mid=(cl+cr)/2;
					if (xr[mid].pd<=b[j])
					{
						cans=mid;
						cl=mid+1;
					}
					else
					{
						cr=mid-1;
					}
				}
				if (cans==xrs)
				{
					cans=1000000;
				}
				else
				{
					cans=xr[cans+1].bh-1;
				}
				ans=max(0,min(ans,cans));
				cout<<b[j]+qzh[ans]<<" ";
			}
			cout<<endl;
		}
		return 0;
	}
}
