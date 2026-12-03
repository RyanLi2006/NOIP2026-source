#include<bits/stdc++.h>
using namespace std;
int n,q,y,r,p,w,p1,p2,x[600010],k;
long long b,a[600010],u[3000010],eee[3000010];
void maketree(int l,int r,int p)
{
	if(l==r)
	{
		eee[p]=a[l];
		return ;
	}
	int mid=(l+r)/2;
	maketree(l,mid,p*2);
	maketree(mid+1,r,p*2+1);
	eee[p]=eee[p*2]+eee[p*2+1];
}
void beat(int l,int r,int s,int t,int p)
{
	if(s>=l&&r<=t)
	{
		u[p]=0;
		return ;
	}
	int mid=(l+r)/2;
	if(mid>=s)
	{
		beat(l,mid,s,t,p*2);
	}
	if(mid<t)
	{
		beat(mid+1,r,s,t,p*2+1);
	}
	u[p]=u[p*2]+u[p*2+1];
}
long long findsum(int l,int r,int s,int t,int p)
{
	if(s>=l&&r<=t)
	{
		return u[p];
	}
	long long sum=0;
	int mid=(l+r)/2;
	if(mid>=s)
	{
		sum+=findsum(l,mid,s,t,p*2);
	}
	if(mid<t)
	{
		sum+=findsum(mid+1,r,s,t,p*2+1);
	}
	return sum;
}
int findm(int l,int r,int y)
{
	int mid=(l+r)/2;
	if(l==r)
	{
		return l;
	}
	if(x[mid]>=y)
	{
		return findm(l,mid,y);
	}
	else
	{
		return findm(mid+1,r,y);
	}
}
int findl(int l,int r,int y,int d)
{
	int mid=(l+r)/2;
	if(l==r)
	{
		return l;
	}
	if(x[y]-x[mid]<=d)
	{
		return findl(l,mid,y,d);
	}
	else
	{
		return findl(mid+1,r,y,d);
	}
}
int findr(int l,int r,int y,int d)
{
	int mid=(l+r)/2;
	if(l==r)
	{
		return l;
	}
	if(x[mid]-x[y]<=d)
	{
		return findr(mid,r,y,d);
	}
	else
	{
		return findr(l,mid-1,y,d);
	}
}
int findrr(int l,int r,int p)
{
	int mid=(l+r)/2;
	if(l==r)
	{
		return l;
	}
	if(findsum(1,n,p,mid-1,1)+b>=a[mid])
	{
		return findrr(mid,r,p);
	}
	else
	{
		return findrr(l,mid-1,p);
	}
}
int findll(int l,int r,int p)
{
	int mid=(l+r)/2;
	if(l==r)
	{
		return l;
	}
	if(findsum(1,n,mid+1,p,1)+b>=a[mid])
	{
		return findll(l,mid,p);
	}
	else
	{
		return findll(mid+1,r,p);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int ccc,T,i;
	cin>>ccc>>T;
	while(T--)
	{
		cin>>n>>q;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			memcpy(u,eee,sizeof(eee));
			cin>>b>>y>>r;
			p=findm(1,n,y);
			r-=x[p]-y;
			if(r<0)
			{
				cout<<b<<" ";
				continue;
			}
			if(a[p]>b)
			{
				w=0;
			}
			else
			{
				b+=a[p];
				beat(1,n,p,p,1);
				w=1;
			}
			while(r>0)
			{
				if(w==0)
				{
					k=findl(1,p,p,r);
					if(k==p)
					{
						break;
					}
					p1=findll(k,p,p);
					if(p1==0)
					{
						b+=findsum(1,n,p1+1,p,1);
						break;
					}
					b+=findsum(1,n,p1,p,1)-a[p1];
					r-=x[p]-x[p1];
					beat(1,n,p1+1,p,1);
					p=p1;
					w=1;
				}
				else if(w==1)
				{
					k=findr(p,n,p,r);
					if(k==p)
					{
						break;
					}
					p1=findrr(p,k,p);
					if(p1==n+1)
					{
						b+=findsum(1,n,p,p1-1,1);
						break;
					}
					b+=findsum(1,n,p,p1,1)-a[p1];
					r-=x[p1]-x[p];
					beat(1,n,p,p1-1,1);
					p=p1;
					w=0;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
