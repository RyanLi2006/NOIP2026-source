#include<bits/stdc++.h>
#define int long long
using namespace std;
const int BIG=2e6;
int c,T,n,q,a[BIG],x[BIG],b,y,t,f,l,r;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr),cout.tie(nullptr),ios::sync_with_stdio(false);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>t;
			l=r=-1;
			for(int i=1;i<=n;i++)
				if(y<x[i])
					{l=i-1,r=i;break;}
			if(l==-1&&r==-1)r=n+1;
			l=r-1;
			f=1;
			while(t>0)
			{
				if(f==1)
				{
					if(r>n)break;
					t-=abs(y-x[r]);
					if(t<0)break;
					y=x[r];
					if(b>=a[r])b+=a[r],r++;
					else f=-1;
				}
				else
				{
					if(l<1)break;
					t-=abs(y-x[l]);
					if(t<0)break;
					y=x[l];
					if(b>=a[l])b+=a[l],l--;
					else f=1;
				}
				if(b<a[l]&&b<a[r])break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
