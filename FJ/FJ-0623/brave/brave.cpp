#include <bits/stdc++.h>
#define int long long
using namespace std;
int op,t,x[600005],a[600005],sum[600005],c[600005],n,q,cnt;
struct node
{
	int up,id;
} u[600005];
int f(int x)
{
	int l=1,r=cnt+1,sum=cnt+1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(u[mid].up<=x)
		{
			l=mid+1;
		}
		else
		{
			sum=mid;
			r=mid-1;
		}
	}
	return sum;
}
int ef(int p)
{
	int l=1,r=n,sum=0;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(x[mid]<=p)
		{
			l=mid+1;
			sum=mid;
		}
		else
		{
			r=mid-1;
		}
	}
	return sum;
}
void solve1()
{
	while(t--)
	{
		cnt=0;
		cin >>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin >>a[i];
			sum[i]=sum[i-1]+a[i];
		 } 
		 for(int i=1;i<=n;i++)
		 {
		 	cin >>x[i];
		 }
		 for(int i=1;i<=n;i++)
		 {
		 	c[i]=a[i+1]-sum[i];
		 }
		 c[0]=a[1];
		 u[++cnt].up=c[0],u[cnt].id=0;
		 for(int i=1;i<=n;i++)
		 {
		 	if(c[i]>u[cnt].up)
		 	{
		 		u[++cnt].up=c[i],u[cnt].id=i;
			 }
		 }
		 while(q--)
		 {
		 	int g,xx,r;
		 	cin >>g>>xx>>r;
		 	int gk=f(g);
		 	if(gk==cnt+1)
		 	{
		 		if(x[n]-xx<=r) cout <<g+sum[n]<<" ";
		 		else
		 		{
		 			cout<<g+sum[ef(xx+r)]<<" ";
				 }
			 }
			 else
			 {
			 	int uv=u[gk].id;
			 	if(uv==0)
			 	{
			 		cout <<g<<" ";
			 		continue;
				 }
			 	if(x[uv]-xx<=r) cout <<sum[uv]+g<<" ";
			 	else
			 	{
			 		cout <<g+sum[ef(xx+r)]<<" "; 
				 }
			 }
		 }
		 cout <<'\n';
	}
}
void solve2()
{
	while(t--)
	{
		cin >>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin >>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin >>x[i];
		}
		while(q--)
		{
			int g,xx,r;
			cin >>g>>xx>>r;
			int ll=ef(xx);
			int rr=ll+1,now=ll+1,fx=1;
			r-=x[now]-xx;
			//cout <<r<<"  ";
			while(r>=0)
			{
				//cout <<now<<" ";
				if(now>n&&fx==1) break;
				if(now<1&&fx==0) break;
				if(a[ll]>g&&a[rr]>g) break; 
				if(a[now]<=g)
				{
					g+=a[now];
					if(fx)
					{
						rr++;
						now++;
						r-=x[now]-x[now-1];
					}
					else
					{
						ll--;
						now--;
						r-=x[now+1]-x[now];
					}
				}
				else
				{
					if(fx)
					{
						fx=0;
						r-=x[now]-x[ll];
						now=ll;
					}
					else
					{
						fx=1;
						r-=x[rr]-x[now];
						now=rr;
					}
				}
				//cout <<r<<" ";
				if(r<0) break;
			}
			cout  <<g<<" ";
		}
		cout <<'\n';
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >>op>>t;
	if(op==15||op==16||op==17)
	{
		solve1();
	}
	else
	{
		solve2();
	}
	return 0;
}

