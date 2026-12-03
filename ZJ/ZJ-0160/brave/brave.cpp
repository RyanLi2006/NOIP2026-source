#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int n,q,T,c,a[maxn],x[maxn],nxt[2][maxn];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			for(int i=1;i<=n;i++)
			{
				nxt[0][i]=i-1;
				nxt[1][i]=i+1;
			}
			int nw,nwa,r,d=1;
			bool fail=0;
			cin>>nwa>>nw>>r;
			if(nw>x[n])
			{
				cout<<nwa;
				if(q)cout<<' ';
				continue;
			}
			int id=0;
			for(int i=1;i<=n;i++)
			{
				if(nw<=x[i])
				{
					id=i;
					break;
				}
			}
			x[0]=nw;
			nw=0;
			nxt[1][0]=id;
			while(r)
			{
				if(nxt[d][nw]>n||nxt[d][nw]<1||abs(x[nw]-x[nxt[d][nw]])>r)break;
				r-=abs(x[nw]-x[nxt[d][nw]]);
				nw=nxt[d][nw];
				if(nwa>=a[nw])
				{
					fail=0;
					nwa+=a[nw];
					nxt[1][nxt[0][nw]]=nxt[1][nw];
					nxt[0][nxt[1][nw]]=nxt[0][nw];
				}
				else
				{
					if(fail)break;
					fail=1;
					d^=1;
				}
			}
			cout<<nwa;
			if(q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
