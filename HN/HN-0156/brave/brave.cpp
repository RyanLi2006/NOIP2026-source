#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,Q,a[500005],x[500005];
long long b,y,t;
void solve()
{
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(Q--)
	{
		cin>>b>>y>>t;
		if(y>x[n])
		{
			cout<<b<<" ";
			continue;
		}
		int now = lower_bound(x+1,x+n+1,y)-x;
		int l=now,r=now;
		int f = 1;
		t-=x[now]-y;
		if(t<0)
		{
			cout<<b<<" ";
			continue;
		}
		if(b>=a[now])
		{
			b+=a[now];
			r++;
			l--;
		}
		else
		{
			f*=-1;
			l--;
		}
		//cout<<"t: "<<t<<"\n";
		while(1)
		{
			if(b<a[l]&&b<a[r]) break;
			if(f>0)
			{
				if(r>n) break;
				t-=x[r]-x[now];
				now=r;
				if(t<0) break;
				if(b>=a[r])
				{
					b+=a[r];
					r++;
				}
				else f*=-1;
			}
			else
			{
				if(l<1) break;
				t-=x[now]-x[l];
				now=l;
				if(t<0) break;
				if(b>=a[l])
				{
					b+=a[l];
					l--;
				}
				else f*=-1;
			}
			//cout<<now<<" "<<l<<" "<<r<<" "<<t<<"!\n";
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
