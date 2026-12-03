#include<bits/stdc++.h>
#define lltt long long
using namespace std;
int C,t;
int n,q;
lltt a[500005],x[500005],s[500005];
lltt ys[500005];
int bj[500005][2];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
			
		if(C>=15&&C<=17)
		{
			
			// ys_i: now must >= ys_i that could answer
			ys[1]=a[1];
			for(int i=2;i<=n;i++)
				ys[i]=max(ys[i-1],a[i]-s[i-1]);
			while(q--)
			{
				lltt b,y,R;
				scanf("%lld%lld%lld",&b,&y,&R);
				
				if(y+R<x[1])
				{
					cout<<b<<" ";
					continue;
				}
				int l=1,r=n;
				int tmp=n+1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(x[mid]>y+R)
					{
						tmp=mid;
						r=mid-1;
					}
					else
						l=mid+1;
				}
//				cout<<"tmp="<<tmp<<"\n";
				r=tmp-1;
				l=1;
				int ans=0;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(b>=ys[mid])
					{
						ans=mid;
						l=mid+1;
					}
					else
						r=mid-1;
				}
				cout<<b+s[ans]<<" ";
			}
			cout<<"\n";
			continue;
		}
		
		
		while(q--)
		{
			lltt b,y,R;
			scanf("%lld%lld%lld",&b,&y,&R);
			for(int i=1;i<=n;i++)
				bj[i][0]=bj[i][1]=0;
			if(y>x[n])
			{
				cout<<b<<" ";
				continue;
			}
			int l=1,r=n;
			int tmp=n+1;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(x[mid]>=y)
				{
					tmp=mid;
					r=mid-1;
				}
				else
					l=mid+1;
			}
			if(y+R<x[tmp])
			{
				cout<<b<<" ";
				continue;
			}
//			cout<<"tmp="<<tmp<<"\n";
			//µÚÒ»¸ötmp
			int ls=tmp-1,rs=tmp+1;
			int f=1;
			lltt now=b;
			R-=x[tmp]-y;
			if(a[tmp]<=b)
				now+=a[tmp],f=1;
			else
				f=-1,rs=tmp;
//			cout<<"now="<<now<<"\n";
//			cout<<"f="<<f<<"\n";
//			cout<<"R="<<R<<"\n";
//			cout<<a[tmp+1]<<' '<<a[tmp-1]<<"\n";
			int pos=x[tmp];
			while(1)
			{
//				cout<<"pos="<<pos<<" now="<<now<<" f="<<f<<"\n";
				if(f==1)
				{
					if(rs>n)
					{
						cout<<now<<" ";
						break;
					}
					int tt=-1;
					for(int i=rs;i<=n;i++)
					{
//						cout<<"i="<<i<<"\n";
						if(pos+R<x[i])
							break;
						R-=x[i]-pos;
						pos=x[i];
						if(now>=a[i])
							now+=a[i];
						else
						{
							tt=i;
							break;
						}
					}
					if(tt==-1)
					{
						cout<<now<<" ";
						break;
					}
					rs=tt;
					f=-1;
					if(bj[tt][f])
					{
						cout<<now<<" ";
						break;
					}
					bj[tt][f]++;
				}
				else
				{
					if(!ls)
					{
						cout<<now<<" ";
						break;
					}
					int tt=-1;
					for(int i=ls;i;i--)
					{
						if(pos-R>x[i])
							break;
						R-=pos-x[i];
						pos=x[i];
						if(now>=a[i])
							now+=a[i];
						else
						{
							tt=i;
							break;
						}
					}
					if(tt==-1)
					{
						cout<<now<<" ";
						break;
					}
					ls=tt;
					f=1;
					if(bj[tt][f])
					{
						cout<<now<<" ";
						break;
					}
					bj[tt][f]++;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
