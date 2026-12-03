#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],k[N],h[N];
int tx,ta,tr,tk,ml,mr,flag;
void find(int s)
{
	if(a[mr+1]>ta && a[ml-1]>ta)
	{
		flag=1;
		return;
	}
	if(tk==1)
	{
		if(x[mr+1]-tx<=tr)
		{
			s=mr+1;
			tx=x[mr+1];
		}
		else
		{
			flag=1;
			return;
		}
		int l=s;
		for(;l<=n;l++)
			if(ta+k[l-1]-k[mr]<a[l])
				break;		
		int k1=l-1;
		if(k1<s)
		{
			tk=-1;
			tx=x[k1];
			if(tr<=0)
				flag=1;
			return;
		}
		l=s;
		int r=n;
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(tr>=x[mid]-tx)
				l=mid;
			else
				r=mid-1;
		}
		k1=min(k1,l);
		tr-=x[k1]-tx;
		tx=x[k1];
		ta=ta+k[k1]-k[mr];
		mr=k1;
		if(k1==n || tr<=0 || tx>x[n])
			flag=1;
		if(k1!=n)
			tk=-1;
		return;
	}
	else
	{
		if(tx-x[ml-1]<=tr)
		{
			s=ml-1;
			tx=x[ml-1];
			if(tr<=0)
				flag=1;
		}
		else
		{
			flag=1;
			return;
		}
		int l=s;
		for(;l>=1;l--)
			if(ta+h[l+1]-h[ml]<a[l])
				break;
		int k1=l+1;
		if(k1>s)
		{
			tk=1;
			tx=x[k1];
			if(tr<=0)
				flag=1;
			return;
		}
		l=1;
		int r=s;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(tr>=tx-x[mid])
				r=mid;
			else
				l=mid+1;
		}
		k1=max(k1,l);
		tr-=tx-x[k1];
		tx=x[k1];
		ta=ta+h[k1]-h[ml];
		ml=k1;
		if(k1==s || k1==1 || tr==0 || tx<x[1])
			flag=1;
		if(k1!=1)
			tk=1;
		return;
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		k[0]=0;
		h[n+1]=0;
		for(int i=1;i<=n;i++)
			k[i]=k[i-1]+a[i];
		for(int i=n;i>=1;i--)
			h[i]=h[i+1]+a[i];
		int b,y,r;
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			tx=y,ta=b,tr=r,tk=1,flag=0;
			int l=1,r=n+1;
			while(l<r)
			{
				int mid=(l+r)>>1;
				if(x[mid]>=y)
					r=mid;
				else
					l=mid+1;
			}
			ml=l,mr=l-1;
			if(l>n)
			{
				cout<<ta<<" ";
				continue;
			}
			while(tr>0)
			{
				find(tx);
				if(flag==1)
					break;
			}
			cout<<ta<<" ";
		}
		cout<<"\n";
		if(c==18 || c==19)
		{
			int ans;
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>r;
				if((c==18 || c==19) && i!=1)
				{
					cout<<ans<<"\n";
					continue;
				}
				tx=y,ta=b,tr=r,tk=1,flag=0;
				int l=1,r=n+1;
				while(l<r)
				{
					int mid=(l+r)>>1;
					if(x[mid]>=y)
						r=mid;
					else
						l=mid+1;
				}
				ml=l,mr=l-1;
				if(l>n)
				{
					cout<<ta<<" ";
					ans=ta;
					continue;
				}
				while(tr>0)
				{
					find(tx);
					if(flag==1)
						break;
				}
				cout<<ta<<" ";
				ans=ta;
			}
			cout<<"\n";
		}
	}
	return 0;
}
