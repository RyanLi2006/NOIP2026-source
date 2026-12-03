#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005],b,y,r;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			int nr=lower_bound(x+1,x+n+1,y)-x,nl=nr-1;
			while(1)
			{
				int sr=nr,sl=nl;
//				cout<<sl<<','<<sr<<'\n';
				while(nr<=n&&r>=0)
				{
					r-=(x[nr]-y);
					y=x[nr];
					if(b<a[nr]||r<0)break;
					b+=a[nr];
					nr++;
				}
				if(nr>n||r<0)break;
				while(nl>=1&&r>=0)
				{
					r-=(y-x[nl]);
					y=x[nl];
					if(b<a[nl]||r<0)break;
					b+=a[nl];
					nl--;
				}
				if((sr==nr&&sl==nl)||nl<1||r<0)break;
			}
//			cout<<nl<<','<<nr<<'\n';
			cout<<b;
			if(i<q)cout<<' ';
//			cout<<b<<' ';
	//			cout<<'\n';
		}
		cout<<'\n';
	}
    return 0;
}

