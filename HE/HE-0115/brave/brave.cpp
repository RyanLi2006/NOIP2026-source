#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t; 
ll a[N];
ll x[N];
ll k[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		ll b,y,r;
		while(q--)
		{
			cin>>b;
			cin>>y;
			cin>>r;
			bool fx=1;
			bool flag=0;
			for(int i=1;i<=n;i++)
			{
				if(x[i]-y>=0)
				{
					r-=(x[i]-y-1);
					y=i;
					flag=1;
					break;
				}
			}
			ll last=b;
			bool ok=fx;
			for(int i=1;i<=n;i++)
			{
				k[i]=a[i];
			}
			while(r>0)
			{
				if(y<=0||y>=n+1)break;
				if(flag==0)break;
				if(b>=k[y])
				{
					b+=k[y];
					k[y]=0;
				}
				else
				{
					fx=!fx;
					ok!=ok;
				}
				if(fx)
				{
					y++;
					r-=(x[y]-x[y-1]);
				}
				else
				{
					y--;
					r-=(x[y+1]-x[y]);
				}
				if(last==b&&ok==fx)break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}

	return 0;
}

