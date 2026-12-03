#include<bits/stdc++.h>
using namespace std;
int lg2[500005];
long long st[500005][25];
long long qry(int l,int r)
{
	return max(st[l][lg2[r-l+1]],st[r-(1<<lg2[r-l+1])+1][lg2[r-l+1]]);
}
long long a22[500005];
int x[500005],a[500005],turnfront[500005][50],turnback[500005][50];
long long pre[500005],bac[500005];
void solve()
{
	int n,q;
	scanf("%d %d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&x[i]);
		turnfront[i][0]=turnback[i][0]=0;
	}
	for(int i=1;i<=n;i++)
	{
		pre[i]=pre[i-1]+a[i];
		st[i][0]=a[i]-pre[i-1];
	}
	for(int i=1;i<=lg2[n];i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
	}
	for(int i=1;i<=n;i++)
	{
		int now=i,pre=st[i][0]-1;
		while(now<=n)
		{
			if(qry(now,n)<pre)
			{
				break;
			}
			int l=now,r=n;
			while(l<r)
			{
				int mid=(l+r)>>1;
				if(qry(l,mid)>=pre)
				{
					r=mid;
				}
				else
				{
					l=mid+1;
				}
			}
			turnfront[i][++turnfront[i][0]]=l;
			now=l+1;
		}
	}
	bac[n+1]=0;
	for(int i=n;i>=1;i--)
	{
		bac[i]=bac[i+1]+a[i];
		st[i][0]=a[i]-bac[i+1];
	}
	for(int i=1;i<=lg2[n];i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
	}
	for(int i=1;i<=n;i++)
	{
		int now=i,pre=st[i][0]-1;
		while(now>=1)
		{
			if(qry(1,now)<pre)
			{
				break;
			}
			int l=1,r=now;
			while(l<r)
			{
				int mid=(l+r+1)>>1;
				if(qry(mid,r)>=pre)
				{
					l=mid;
				}
				else
				{
					r=mid-1;
				}
			}
			turnback[i][++turnback[i][0]]=l;
			now=l-1;
		}
	}
	while(q--)
	{
		long long b,ti;
		int y;
		scanf("%lld %d %lld",&b,&y,&ti);
		bool flg=1,dir=1;
		int l,r,ledge,redge,tmp;
		l=1,r=n+1;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(x[mid]>y)
			{
				r=mid;
			}
			else
			{
				l=mid+1;
			}
		}
		redge=l;
		l=0,r=n;
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(x[mid]<y)
			{
				l=mid;
			}
			else
			{
				r=mid-1;
			}
		}
		ledge=l;
		while(ti)
		{
			if(dir)
			{
				if(redge==n+1)
				{
					break;
				}
				if(b<a[redge]||ti<x[redge]-y)
				{
					if(!flg)
					{
						break;
					}
					else
					{
						flg=0;
					}
					if(ti<x[redge]-y)
					{
						break;
					}
					ti-=x[redge]-y;
					y=x[redge];
				}
				else
				{
					flg=1;
					l=1,r=turnfront[redge][0]+1;
					while(l<r)
					{
						int mid=(l+r)>>1;
						if(b+pre[turnfront[redge][mid]-1]-pre[redge-1]<a[turnfront[redge][mid]])
						{
							r=mid;
						}
						else
						{
							l=mid+1;
						}
					}
					if(l==turnfront[redge][0]+1)
					{
						l=redge,r=n;
						while(l<r)
						{
							int mid=(l+r+1)>>1;
							if(x[mid]-y<=ti)
							{
								l=mid;
							}
							else
							{
								r=mid-1;
							}
						}
						b+=pre[l]-pre[redge-1];
						break;
					}
					else
					{
						tmp=r=turnfront[redge][l];
						l=redge;
						while(l<r)
						{
							int mid=(l+r+1)>>1;
							if(x[mid]-y<=ti)
							{
								l=mid;
							}
							else
							{
								r=mid-1;
							}
						}
						ti-=x[l]-y;
						y=x[l];
						if(l==tmp)
						{
							l--;
						}
						b+=pre[l]-pre[redge-1];
						redge=r;
						//cout<<"("<<l<<' '<<redge<<' '<<b<<endl;
						if(y!=x[tmp])
						{
							ti=0;
							break;
						}
					}
				}
				dir=0;
			}
			else
			{
				if(ledge==0)
				{
					break;
				}
				if(b<a[ledge]||ti<y-x[ledge])
				{
					if(!flg)
					{
						break;
					}
					else
					{
						flg=0;
					}
					if(ti<y-x[ledge])
					{
						break;
					}
					ti-=y-x[ledge];
					y=x[ledge];
				}
				else
				{
					flg=1;
					l=1,r=turnback[ledge][0]+1;
					while(l<r)
					{
						int mid=(l+r)>>1;
						if(b+pre[ledge]-pre[turnback[ledge][mid]]<a[turnback[ledge][mid]])
						{
							r=mid;
						}
						else
						{
							l=mid+1;
						}
					}
					if(l==turnback[ledge][0]+1)
					{
						l=1,r=ledge;
						while(l<r)
						{
							int mid=(l+r)>>1;
							if(y-x[mid]<=ti)
							{
								r=mid;
							}
							else
							{
								l=mid+1;
							}
						}
						b+=pre[ledge]-pre[l-1];
						break;
					}
					else
					{
						r=ledge;
						tmp=l=turnback[ledge][l];
						while(l<r)
						{
							int mid=(l+r)>>1;
							if(y-x[mid]<=ti)
							{
								r=mid;
							}
							else
							{
								l=mid+1;
							}
						}
						ti-=y-x[l];
						y=x[l];
						if(l==tmp)
						{
							l++;
						}
						b+=pre[ledge]-pre[l-1];
						//cout<<"("<<l<<' '<<ledge<<' '<<b<<endl;
						ledge=r;
						if(y!=x[tmp])
						{
							ti=0;
							break;
						}
					}
				}
				dir=1;
			}
		//	if(q==2)
		//	{
		//		cout<<':'<<ledge<<' '<<redge<<' '<<b<<endl;
		//	}
		}
		printf("%lld ",b);
	}
	printf("\n");
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<=500000;i++)
	{
		lg2[i]=lg2[i/2]+1;
	}
	int c,T;
	scanf("%d %d",&c,&T);
	while(T--)
	{
		solve();
	}
	return 0;
}
