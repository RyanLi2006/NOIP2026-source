#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],b[500005],c[500005],sum[500005];
void slove1()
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
			cin>>b[i];
		}
		while(q--)
		{
			int bb,y,r;
			cin>>bb>>y>>r;
			int s=lower_bound(b+1,b+1+n,y)-b,t=1,ll=s-1,rr=s;
			r-=b[s]-y;
			if(r<=0)
			{
				cout<<bb+a[s]*(r==0&&bb>=a[s])<<' ';
			}
			else
			{
				while(r>=0)
				{
					if(bb>=a[s])
					{
						bb+=a[s];
						r-=b[s+t]-b[s];
						if(s+t>rr)
						{
							rr++;
						}
						if(s+t<ll)
						{
							ll--;
						}
						if(s+t>n||s+t<1)break;
						s=s+t;
					}
					else
					{
						t=-t;
						if(t==1)
						{
							r-=rr-b[s];
							s=rr;
						}
						else
						{
							r-=b[s]-ll;
							s=ll;
						}
						if(s>n||s<1)break;
						if(bb<a[s])break;
					}
				}
				cout<<bb<<' ';
			}
		}
		cout<<'\n';
	}
}
void slove2()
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
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>b[i]; 
		}
		for(int i=1;i<=n;i++)
		{
			c[i]=max(c[i-1],a[i]-sum[i-1]);
		}
		while(q--)
		{
			int bb,y,r;
			cin>>bb>>y>>r;
			int a1=lower_bound(b+1,b+1+n,y+r)-b;
			int a2=lower_bound(c+1,c+1+n,bb)-c;
			cout<<sum[min(a1,a2)]+bb<<' ';
		}
		cout<<'\n';
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	cin>>c;
	if(c>=15&&c<=17)
	{
		slove2();
	}
	else
	{
		slove1();
	}
	return 0;
}
