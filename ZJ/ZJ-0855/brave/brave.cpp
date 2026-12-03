#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500010],x[500010],sum[500010],sum1[500010],ky[500010],mp[500010];
struct node{
	long long b,y,m,id;
}que[500010];
bool cmp(node x,node y)
{
	return x.b<y.b;
}
int find(long long pos)
{
	int l=0,r=n+1;
	while(l+1<r)
	{
		int mid=(l+r)/2;
		if(pos<=x[mid]) r=mid;
		else l=mid;
	}
	return r;
}
int find1(long long pos)
{
	int l=0,r=n+1;
	while(l+1<r)
	{
		int mid=(l+r)/2;
		if(x[mid]<=pos) l=mid;
		else r=mid;
	}
	return l;
}
int work(int p,long long d)
{
	for(int i=p;i<=n;i++)
	{
		if(sum1[i]>d)
		{
			return i;
		}
	}
	return n+1;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) sum[i]=0;
		for(int i=1;i<=n;i++) sum1[i]=0;
		for(int i=1;i<=q;i++) ky[i]=0;
		for(int i=1;i<=q;i++) mp[i]=0;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) sum1[i]=a[i]-sum[i-1];
		if(15<=c&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				cin>>que[i].b>>que[i].y>>que[i].m;
				que[i].id=i;
			}
			sort(que+1,que+q+1,cmp);
			for(int i=1;i<=q;i++) mp[que[i].id]=i;
			int now=1;
			for(int i=1;i<=q;i++)
			{
				int id=work(now,que[i].b);
				ky[i]=id;
				now=id;
			}
			for(int i=1;i<=q;i++)
			{
				int tmp=find1(que[mp[i]].y+que[mp[i]].m);
				cout<<sum[min(tmp*1ll,ky[mp[i]]-1)]+que[mp[i]].b;
				if(i!=q) cout<<' ';
			}
			if(t!=0) cout<<'\n';
		}
		else
		{
			while(q--)
			{
				long long b,y,m,l,r,op=1,lst=0;
				cin>>b>>y>>m;
				long long tmp=find(y);
				l=tmp-1;r=tmp;
				while(1)
				{
					if(op==1)
					{
						if(r==n+1) break;
						if(x[r]-y>m) break;
						if(10<=c&&c<=12)
						{
							if(b>30)
							{
								long long tmp1=find1(y+m);
								b+=sum[tmp1]-sum[r-1];
								break;
							}
						}
						if(a[r]>b) 
						{
							if(lst==1) break;
							op=-1,m-=(x[r]-y),y=x[r];
							lst=1;
						}
						else
						{
							b+=a[r];
							m-=(x[r]-y);
							y=x[r];
							r++;
							lst=0;
						}
					}
					else
					{
						if(l==0) break;
						if(y-x[l]>m) break;
						if(10<=c&&c<=12)
						{
							if(b>30)
							{
								long long tmp1=find(y-m);
								b+=sum[l]-sum[tmp1-1];
								break;
							}
						}
						if(a[l]>b) 
						{
							if(lst==1) break;
							op=1,m-=(y-x[l]),y=x[l];
							lst=1;
						}
						else
						{
							b+=a[l];
							m-=(y-x[l]);
							y=x[l];
							l--;
							lst=0;
						}
					}
				}
				cout<<b;
				if(q!=0) cout<<' ';
			}
			if(t!=0) cout<<'\n';
		}
	}
	return 0;
}//fc brave5.out brave5.ans
/*
15 1
4 1
1 2 4 7
2 3 4 6
0 -10 16
*/