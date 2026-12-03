#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[1000005],x[1000005],pd[1000005];
map <long long,long long> f;
void find(long long b,long long y,long long r)
{
	int m=upper_bound(x+1,x+1+n,y)-x;
	int t=x[m]-y;
	int fx=1;//方向 
	long long cnt=0;
	while(t<=r)
	{
		cnt++;
		if(b>=a[m])
		{
			b+=a[m];
			pd[m]=0;
			while(pd[m+fx]==0)
			{
				m+=fx;
				if(m>n||m<1)
				{
					t=r+1;
					break;
				}
			}
			m+=fx;
			if(m>n||m<1)
			{
				t=r+1;
				break;
			}
			t+=abs(x[m]-x[m-fx]);
		}
		else
		{
			fx=-fx;
			while(pd[m+fx]==0)
			{
				m+=fx;
				if(m>n||m<1)
				{
					t=r+1;
					break;
				}
			}
			m+=fx;
			if(m>n||m<1)
			{
				t=r+1;
				break;
			}
			t+=abs(x[m]-x[m-fx]);
		}
		f[cnt]=b;
		if(f[cnt]==f[cnt-2]&&cnt>2)
			break;
	}
	cout<<b<<endl;
}
int main()
{
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	long long b,y,r;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pd[i]=1;
		} 
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			find(b,y,r);
		}
	}
	return 0;
}