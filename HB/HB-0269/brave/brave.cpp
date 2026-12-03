//brave
#include <bits/stdc++.h>
#define ll long long
#define mod (ll)(1e9+7)
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int c,T;
int a[N],x[N],ne[N];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15 && c<=17) 
		{
			for(int i=1;i<=n;i++)
			{
				ne[i]=max(ne[i-1],a[i]-a[i-1]);
				a[i]+=a[i-1];
			}
			while(q--)
			{
				int r,l;
				ll y,ti,b;
				cin>>b>>y>>ti;
				y+=ti;
				r=(int)(upper_bound(x+1,x+n+1,y)-x)-1;
				l=(int)(lower_bound(ne+1,ne+n+1,b)-ne)-1;
				cout<<a[min(l,r)]+b<<' ';
			}
			cout<<endl;
			continue;
		}
		while(q--)
		{
			int y,l,r,nw;
			ll ti,b;
			bool op=1;
			cin>>b>>y>>ti;
			r=(int)(upper_bound(x+1,x+n+1,y)-x);
			if(r==n+1)
			{
				cout<<b<<' ';
				continue;
			}
			l=r-1;
			nw=x[r];
			ti-=x[r]-y;
			while(ti>=0)
			{
				//cout<<r<<' '<<l<<' '<<b<<' '<<op<<' '<<ti<<endl;
				if(a[l]>b && a[r]>b)break;
				if(op==1)
				{
					if(b>=a[r])
					{
						b+=a[r];
						r++;
					}
					else op=0;
				}
				else
				{
					if(b>=a[l])
					{
						b+=a[l];
						l--;
					}
					else op=1;
				}
				if(op==1)
				{
					if(r>=n+1)break;
					ti-=x[r]-nw;
					nw=x[r];
				}
				else
				{
					if(l<=0)break;
					ti-=nw-x[l];
					nw=x[l];
				}
			}
			//cout<<endl;
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
