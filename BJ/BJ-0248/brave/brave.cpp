#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],y;
void work1()
{
	long long s,b;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			bool f=0;
			int g=0;
			cin>>b>>y>>s;
			int l=lower_bound(x+1,x+n+1,y)-x-1;
			int r=l+1;
			s-=x[r]-y;
			while(s>=0&&g!=2)
			{
				if((r==n+1&&f==0)||(l==0&&f==1)) break;
				if(f==0)
				{
					if(b>=a[r])
					{
						g=0;
						b+=a[r];
						r++;
						s-=x[r]-x[r-1];
					}
					else
					{
						g++;
						f=1;
						s-=x[r]-x[l];
					}
				}
				else
				{
					if(b>=a[l])
					{
						g=0;
						b+=a[l];
						l--;
						s-=x[l]-x[l+1];
					}
					else
					{
						g++;
						f=0;
						s-=x[r]-a[l];
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
struct node
{
	int b;
	long long r;
}s[200005];
void work2()
{
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) cin>>s[i].b>>y>>s[i].r;
		
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	work1();
	return 0;
}