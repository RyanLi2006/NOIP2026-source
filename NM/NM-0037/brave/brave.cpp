#include<bits/stdc++.h>
using namespace std;
const int MAXN=500005;
int x[MAXN];
int fx[MAXN];
long long a[MAXN];
long long pre[MAXN];
long long needb[MAXN];
long long needt[MAXN];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	cin>>c;
	if(c<=9)
	{
		int t;
		cin>>t;
		while(t--)
		{
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			for(int i=1;i<=n;i++)
			{
				cin>>x[i];
			}
			for(int i=0;i<q;i++)
			{
				long long b,y,tm;
				cin>>b>>y>>tm;
				int r=lower_bound(x+1,x+n+1,y)-x;
				int l=r-1;
				int dera=1;
				int no=0;
				while(true)
				{
					if(no>=2)
					{
						break;
					}
					if(dera==1)
					{
						if(r>n)
						{
							break;
						}
						tm=tm-(x[r]-y);
						if(tm<0)
						{
							break;
						}
						y=x[r];
						if(b>=a[r])
						{
							b+=a[r];
							no=0;
							r++;
						}
						else
						{
							no++;
							dera=0;
						}
					}
					else
					{
						if(l<1)
						{
							break;
						}
						tm=tm-(y-x[l]);
						if(tm<0)
						{
							break;
						}
						y=x[l];
						if(b>=a[l])
						{
							b+=a[l];
							no=0;
							l--;
						}
						else
						{
							no++;
							dera=1;
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<'\n';
		}
	}
	if(c>=10 and c<=12)
	{
		int t;
		cin>>t;
		pre[0]=0;
		while(t--)
		{
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				pre[i]=pre[i-1]+a[i];
			}
			for(int i=1;i<=n;i++)
			{
				cin>>x[i];
			}
			for(int i=1;i<=n;i++)
			{
				fx[i]=-x[n-i+1];
			}
			for(int i=0;i<q;i++)
			{
				long long b,y,tm;
				cin>>b>>y>>tm;
				int r=lower_bound(x,x+n,y)-x;
				int l=r-1;
				int dera=1;
				int no=0;
				int ie=0;
				while(true)
				{
					if(no>=2)
					{
						break;
					}
					if(b>=30)
					{
						ie++;
						break;
					}
					if(dera==1)
					{
						if(r>n) break;
						tm=tm-(x[r]-y);
						if(tm<0) break;
						y=x[r];
						if(b>=a[r])
						{
							b+=a[r];
							no=0;
							r++;
						}
						else
						{
							no++;
							dera=0;
						}
					}
					else
					{
						if(l<1) break;
						tm=tm-(y-x[l]);
						if(tm<0) break;
						y=x[l];
						if(b>=a[l])
						{
							b+=a[l];
							no=0;
							l--;
						}
						else
						{
							no++;
							dera=1;
						}
					}
				}
				if(ie==1)
				{
					if(dera==1)
					{
						int v=upper_bound(x+1,x+n+1,y+tm)-x;
						v--;
						if(v>=r)
						{
							b+=pre[v]-pre[r-1];
						}
					}
					if(dera==0)
					{
						int v=upper_bound(fx+1,fx+n+1,tm-y)-fx;
						v=n-v+1;
						v++;
						if(v<=l)
						{
							b+=pre[l]-pre[v-1];
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<'\n';
		}
	}
	if(c>=15 and c<=17)
	{
		int t;
		cin>>t;
		while(t--)
		{
			int n,q;
			cin>>n>>q;
			pre[0]=0;
			needb[0]=0;
			needt[0]=0;
			needt[1]=0;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				pre[i]=pre[i-1]+a[i];
			}
			for(int i=1;i<=n;i++)
			{
				cin>>x[i];
			}
			for(int i=1;i<=n;i++)
			{
				needb[i]=max(needb[i-1],a[i]-pre[i-1]);
			}
			for(int i=2;i<=n;i++)
			{
				needt[i]=needt[i-1]+x[i]-x[i-1];
			}
			for(int i=0;i<q;i++)
			{
				long long b,y,tm;
				cin>>b>>y>>tm;
				tm=tm-(x[1]-y);
				int bb=upper_bound(needb+1,needb+n+1,b)-needb;
				int tt=upper_bound(needt+1,needt+n+1,tm)-needt;
				bb--;
				tt--;
				if(bb==0 or tt==0)
				{
					cout<<b<<" ";
				}
				else
				{
					cout<<b+pre[min(bb,tt)]<<" ";
				}
			}
			cout<<'\n';
		}
	}
	return 0;
}
