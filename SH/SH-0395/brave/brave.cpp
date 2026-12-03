#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 500010
#define T 22
int l2[N],p2[T],a[N],b[N],p[N],s[N],st[N][T];
int cnt,g[40];
inline int qry(int l,int r)
{
	int t=l2[r-l+1];
	return max(st[l][t],st[r-p2[t]+1][t]);
}
signed main ()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	l2[1]=0;
	p2[0]=1;
	for(int i=2;i<=N-10;i++) l2[i]=l2[i/2]+1;
	for(int i=1;i<=20;i++) p2[i]=p2[i-1]*2;
	int cc,tt;
	cin>>cc>>tt;
	while(tt--)
	{
		int n,qq,maxn=0;
		cin>>n>>qq;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			maxn=max(maxn,a[i]);
			st[i][0]=a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>p[i];
		for(int j=1;j<=l2[n];j++)
		{
			for(int i=1;i<=n-(1<<j)+1;i++)
			{
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
		while(qq--)
		{
			int c,x,t;
			cin>>c>>x>>t;
			if(x>p[n]) cout<<c<<" ";
			else
			{
				int l=upper_bound(p+1,p+n+1,x)-p;
				int r=l-1;
				int d=1;
				while(r<n)
				{
					if(d==1)
					{
						int ll=r+1,rr=n;
						if(c>=maxn) ll=n+1;
						else
						{
							while(ll<=rr)
							{
								int mid=(ll+rr)/2;
								if(qry(r+1,mid)<=c) ll=mid+1;
								else rr=mid-1;
							}
						}
						if(ll==n+1)
						{
							int q=upper_bound(p+1,p+n+1,x+t)-p-1;
							if(q>r) c+=(s[q]-s[r]);
							break;
						}
						else
						{
							if(x+t<p[ll])
							{
								int q=upper_bound(p+1,p+n+1,x+t)-p-1;
								if(q>r) c+=(s[q]-s[r]);
								break;
							}
							else
							{
								c+=(s[ll-1]-s[r]);
								t-=(p[ll]-x);
								x=p[ll];
								if(c>=a[ll])
								{
									r=ll;
									c+=a[ll];
								}
								else
								{
									r=ll-1;
									if(b[ll]==1) break;
									b[ll]=1;
									g[++cnt]=ll;
									d=-1;
								}
								if(t==0) break;
							}
						}
					}
					else
					{
						int ll=1,rr=l-1;
						if(c>=maxn) rr=0;
						else
						{
							while(ll<=rr)
							{
								int mid=(ll+rr)/2;
								if(qry(mid,l-1)<=c) rr=mid-1;
								else ll=mid+1;
							}
						}
						if(rr==0)
						{
							int q=lower_bound(p+1,p+n+1,x-t)-p;
							if(q<l) c+=(s[l-1]-s[q-1]);
							break;
						}
						else
						{
							if(x-t>p[rr])
							{
								int q=lower_bound(p+1,p+n+1,x-t)-p;
								if(q<l) c+=(s[l-1]-s[q-1]);
								break;
							}
							else
							{
								c+=(s[l-1]-s[rr]);
								t-=(x-p[rr]);
								x=p[rr];
								if(c>=a[rr])
								{
									l=rr;
									c+=a[rr];
								}
								else
								{
									l=rr+1;
									if(b[rr]==1) break;
									b[rr]=1;
									g[++cnt]=rr;
									d=1;
								}
							}
							if(t==0) break;
						}
					}
				}
				cout<<c<<" ";
				for(int i=1;i<=cnt;i++) b[g[i]]=0;
				cnt=0;
			}
		}
		cout<<'\n';
	}
	return 0;
}

