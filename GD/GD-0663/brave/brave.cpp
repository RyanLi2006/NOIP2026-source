#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll c,a[N],x[N],q[N],g[N],k[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>c>>T;
	while(T--)
	{
		int n,que;
		cin>>n>>que;
		for(register int i=1;i<=n;i++)cin>>a[i];
		for(register int i=1;i<=n;i++)cin>>x[i];
		for(register int i=1;i<=n;i++)
		{
			k[i]=k[i-1]+a[i];
			if(q[i-1]-k[g[i-1]-1]>a[i]-k[i-1])q[i]=q[i-1],g[i]=g[i-1];
			else q[i]=a[i],g[i]=i;
		}
		while(que--)
		{
			ll b,y,r=1,t,l=0,h=1;
			cin>>b>>y>>t;
			if(c<15||c>17)
			{
				x[0]=-1e18,a[0]=1e18,a[n+1]=1e18,x[n+1]=1e18;
				for(register int i=1;i<=n+1;i++)
				if(x[i]>y)
				{
					l=i-1;
					r=i;
					break;
				}
				while(t)
				{
					if(b<a[r]&&b<a[l])break;
					if(h)
					{
						if(b>=a[r])
						{
							if(t>=x[r]-y)
							{
								t-=x[r]-y;
								b+=a[r];
								y=x[r];
								++r;
								if(r>n)break;
							}
							else break;
						}
						else
						{
							if(t>=x[r]-y)
							{
								t-=x[r]-y;
								y=x[r];
								h^=1;
								}
							else break;
						}
					}
					if(!h)
					{
						if(y<=x[1])break;
						if(b>=a[l])
						{
							if(t>=y-x[l])
							{
								t-=y-x[l];
								b+=a[l];
								y=x[l];
								--l;
								if(l<1)break;
							}
							else break;
						}
						else
						{
							if(t>=y-x[l])
							{
								t-=y-x[l];
								y=x[l];
								h^=1;
							}
							else break;
						}
					}
					if(h)
					{
						if(b>=a[r])
						{
							if(t>=x[r]-y)
							{
								t-=x[r]-y;
								b+=a[r];
								y=x[r];
								++r;
								if(r>n)break;
							}
							else break;
						}
						else
						{
							if(t>=x[r]-y)
							{
								t-=x[r]-y;
								y=x[r];
								h^=1;
							}
							else break;
						}
					}
					if(!h)
					{
						if(y<=x[1])break;
						if(b>=a[l])
						{
							if(t>=y-x[l])
							{
								t-=y-x[l];
								b+=a[l];
								y=x[l];
								--l;
								if(l<1)break;
							}
							else break;
						}
						else
						{
							if(t>=y-x[l])
							{
								t-=y-x[l];
								y=x[l];
								h^=1;
							}
							else break;
						}
					}
					if(h)
					{
						if(b>=a[r])
						{
							if(t>=x[r]-y)
							{
								t-=x[r]-y;
								b+=a[r];
								y=x[r];
								++r;
								if(r>n)break;
							}
							else break;
						}
						else
						{
							if(t>=x[r]-y)
							{
								t-=x[r]-y;
								y=x[r];
								h^=1;
							}
							else break;
						}
					}
					if(!h)
					{
						if(y<=x[1])break;
						if(b>=a[l])
						{
							if(t>=y-x[l])
							{
								t-=y-x[l];
								b+=a[l];
								y=x[l];
								--l;
								if(l<1)break;
							}
							else break;
						}
						else
						{
							if(t>=y-x[l])
							{
								t-=y-x[l];
								y=x[l];
								h^=1;
							}
							else break;
						}
					}
				}
			}
			else
			{
				int l=0,r=n+1;
				while(l+1<r)
				{
					int mid=(l+r)>>1;
					if(x[mid]-y>t||q[mid]-k[g[mid]-1]>b)r=mid;
					else l=mid;
				}
				b+=k[l];
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
