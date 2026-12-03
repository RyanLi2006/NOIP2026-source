#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,n,q,a[500005],x[500005],b,y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			ll p=upper_bound(x+1,x+n,y)-x;
			if(y>x[n])p=n+1;
			r-=p-y;
			ll k=1;
			ll j=p;
			ll last=p;
			for(;j<=n&&j>=1&&r>0;j+=k)
			{
				if(b>=a[j])b+=a[j];
				else k=(k==1 ? -1 : 1);
				r-=x[j]-x[last];
				last = j;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

