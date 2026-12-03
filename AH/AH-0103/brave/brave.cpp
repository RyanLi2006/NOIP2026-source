#include<bits/stdc++.h>

using namespace std;

#define int long long
const int N=1e5+5;
int i,j,c,t,n,q,a[N],x[N],b,y,r;
int find(int y)
{
	int l=0,r=n+1;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(l==mid)break;
		if(x[mid]<=y)l=mid;
		else r=mid-1;
	}
	if(x[r]<y)return r;
	return l;
}	
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i];
		x[0]=-1e9-1,x[n+1]=1e9+1;
		for(i=1;i<=n;i++)cin>>x[i];
		for(i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			int pos=find(y);
			//cout<<"pos"<<pos<<endl;
			int ri=pos+1,le=pos,tim=0,tot=0;
			if(b<a[ri]&&b<a[le])
			{
				cout<<b<<' ';
				continue;
			}
			int fl=1;
			if(pos>=n)
			{
				cout<<b<<' ';
				continue;
			}
			if(b>=a[ri])
			{
				tot=a[ri],tim=x[ri]-y;
				//cout<<tim<<endl;
				if(tim>r)
				{
					cout<<b<<' ';
					continue;
				}
				while(1)
				{
					//cout<<"test"<<tim<<' '<<tot+b<<endl;
					if(ri==n)
					{
						fl=0;
						break;
					}
					if(tim+x[ri+1]-x[ri]>r)break;
					if(tot+b<a[ri+1])break;
					ri++;
					tot+=a[ri],tim+=x[ri]-x[ri-1];
				}
			}
			if(tim>r||fl==0)
			{
				cout<<b+tot<<' ';
				continue;
			}
			tim+=x[ri]-x[le];
			if(tim>r)
			{
				cout<<b+tot<<' ';
				continue;
			}
			if(le==0)
			{
				cout<<b<<' ';
				continue;
			}
			if(b+tot>=a[le])
			{
				tot+=a[le];
				while(1)
				{
					//cout<<tim<<' '<<tot<<endl;
					if(le<=1)break;
					if(tim+x[le]-x[le-1]>r)break;
					if(tot+b<a[le-1])break;
					le--;
					tot+=a[le],tim+=x[le+1]-x[le];
				}
			}
			cout<<b+tot<<' ';
		}
		cout<<endl;
	}
	return 0;
}
