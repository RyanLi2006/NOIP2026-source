#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		int n,q;cin>>n>>q;
		a[0]=1e9+10;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int kk=1;kk<=q;kk++)
		{
			bool fx=0;
			int b,y,r;cin>>b>>y>>r;
			int plc=upper_bound(x+1,x+1+n,y)-x;
			int lft=-1,rft=-1;
			if(r<x[plc]-y)
			{
				if(kk==q)cout<<b<<endl;
				else cout<<b<<" ";
				continue;
			}
			if(a[plc]>b)
			{
				fx=1;
				r=r-(x[plc]-y);
				y=x[plc];
			}
			else
			{
				r=r-(x[plc]-y);
				y=x[plc];
				lft=plc,rft=plc;
				b+=a[plc];
			}
			if(a[plc]>b&&a[plc-1]>b)
			{
				if(kk==q)cout<<b<<endl;
				else cout<<b<<" ";
				continue;
			}
			bool flag=0;
			while(r>0)
			{
				if(rft!=-1&&lft!=-1)
				{
					if(a[rft+1]>b&&a[lft-1]>b)
					{
						break;
					}
					if(lft==1&&a[rft+1]>b)
					{
						break;
					}
					if(rft==n&&a[lft-1]>b)
					{
						break;
					}
					if(rft==n&&lft==1)
					{
						break;
					}
				}
				if(fx==0)
				{
					if(rft==n&&plc>=n)
					{
						break;
					}
					if(plc>n)
					{
						break;
					}
					if(rft!=-1)
					{
						plc=rft;
						int cz=x[rft]-y;
						r-=cz;
						y=x[rft];
						if(r<0)break;
					}
					for(int i=plc+1;i<=n;i++)
					{
						if(b>=a[i]&&r-(x[i]-y)>=0)
						{
							plc=i;
							b+=a[i];
							r=r-(x[i]-y);
							y=x[i];
							rft=max(rft,i);
							if(lft==-1)
							{
								lft=i;
							}
						}
						else if(b<a[i]&&r-(x[i]-y)>=0)
						{
							fx=1;
							r=r-(x[i]-y);
							y=x[i];
							plc=i;
							rft=i-1;
						}
						else if(r-x[i]+y<0)
						{
							plc=i-1;
							rft=i-1;
							r=-1;
							if(kk==q)cout<<b<<endl;
							else cout<<b<<" ";
							flag=1;
							break;
						}
					}
				}
				else
				{
					if(lft==1&&plc<=1)
					{
						break;
					}
					if(lft!=-1)
					{
						plc=lft;
						int cz=y-x[lft];
						r-=cz;
						y=x[lft];
						if(r<0)break;
					}
					for(int i=plc-1;i>=1;i--)
					{
						if(b>=a[i]&&r-(y-x[i])>=0)
						{
							plc=i;
							b+=a[i];
							r=r-(y-x[i]);
							y=x[i];
							if(lft==-1)
							{
								lft=i;
							}
							else
							{
								lft=min(lft,i);
							}
							if(rft==-1)
							{
								rft=i;
							}
						}
						else if(b<a[i]&&r-(x[i]-y)>=0)
						{
							fx=0;
							r=r-(y-x[i]);
							y=x[i];
							plc=i;
							lft=i+1;
						}
						else if(r-y+x[i]<0)
						{
							plc=i+1;
							lft=i+1;
							r=-1;
							if(kk==q)cout<<b<<endl;
							else cout<<b<<" ";
							flag=1;
							break;
						}
					}
				}
				if(flag==1)break;
			}
			if(kk==q&&flag==0)cout<<b<<endl;
			else if(flag==0)cout<<b<<" ";
		}
	}
	return 0;
}
// 不是哥们，这个繁体怎么给我跳出来了（我现在在用搜狗打字版打字）
// 终于退出来了 
// 我在这道题上浪费2个小时了 ，最后决定写个nq暴力36pts+二分8pts跑路 ，哦看错了，二分是12pts 
// 自我感觉这道题是二分+模拟，但写了两个小时二分写挂了 
// 我才注意到a不是单调的，二分错了 
