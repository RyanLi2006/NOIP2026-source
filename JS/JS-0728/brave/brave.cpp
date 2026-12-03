#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define i128 __int128
#define F first
#define S second

const ll MN=5e5+10;
ll C,T;
ll n,Q;
ll a[MN],x[MN];
ll b,y,r;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>Q;
		for(ll i=1;i<=n;i++)
			cin>>a[i];
		for(ll i=1;i<=n;i++)
			cin>>x[i];
		while(Q--)
		{
			cin>>b>>y>>r;
			ll fx=1,zx=0;
			ll p=lower_bound(x+1,x+n+1,y)-x;
			ll ql=p,qr=p-1;
			while((p>=1&&p<=n)&&r-llabs(x[p]-y)>=0&&zx<=3)
			{
				if(b>=a[p])
				{
					b+=a[p];
					r-=llabs(x[p]-y);
					y=x[p];
					ql=min(ql,p);
					qr=max(qr,p);
					p+=fx;
					zx=0;
				}else
				{
					r-=llabs(x[p]-y)*2;
					fx=-fx;
					if(fx==1)
						p=qr+1;
					else
						p=ql-1;
					zx++;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
