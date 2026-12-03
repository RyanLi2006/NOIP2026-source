#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,n,q,a[500005],x[500005],x_[500005],g,e[500005],f[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c>=15&&c<=17)
	{
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<=n;i++) f[i]=f[i-1]+a[i];
			x[n+1]=x[n];
			ll num=0;
			for(int i=1;i<=n;i++) 
			{
				if(num>=a[i]) num+=a[i],e[i]=e[i-1];
				else
				{
					e[i]=a[i]-f[i-1];num=e[i]+a[i];
				}
			}
			while(q--)
			{
				ll b,y,t;
				cin>>b>>y>>t;
				ll cnt=lower_bound(x+1,x+n+1,y+t)-x,cnt2=lower_bound(e+1,e+n+1,b)-e;
				if(e[cnt2]!=b) cnt2--;
				if(x[cnt]!=y+t) cnt--;
				cout<<b+f[min(cnt,cnt2)]<<" ";
			}
			cout<<endl;
		}
		return 0; 
	}
	while(T--)
	{
		g++;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=x[n];
		while(q--)
		{
			ll b,y,t;
			cin>>b>>y>>t;
			ll cnt=lower_bound(x+1,x+n+1,y)-x;
			t-=x[cnt]-y;
			ll l=cnt-1,r=cnt,op=1,power=b;
			while(l>=0&&r<=n)
			{
				if(a[l]>power&&a[r]>power) break;
				if(t<0) break;
				if(op==1) 
				{
					if(a[r]>power) op=0,t-=x[r]-x[l];
					else 
					{
						power+=a[r];
						t-=x[r+1]-x[r];
						if(t<0) break;
						r++;
					}
				}
				else
				{
					if(a[l]>power) op=1,t-=x[r]-x[l];
					else 
					{
						power+=a[l];
						t-=x[l]-x[l-1];
						if(t<0) break;
						l--;
					}
				}
			}
			cout<<power<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

*/
