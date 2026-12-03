#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N],sum[N],need[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>=15 && c<=17)
		{
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i],need[i]=max(need[i-1],a[i]-sum[i-1]);
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int L=1,R=n;
				while(L<R)
				{
					int mid=(L+R+1)>>1;
					if(x[mid]-y<=r) L=mid;
					else R=mid-1;
				}
				if(x[1]-y>r) 
				{
					cout<<b<<' ';
					continue;
				}
				L=1;
				while(L<R)
				{
					int mid=(L+R+1)>>1;
					if(need[mid]<=b) L=mid;
					else R=mid-1;
				}
				if(need[1]>b) cout<<b<<' ';
				else cout<<b+sum[L]<<' ';
			}
			cout<<endl;
			continue;
		}
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]) 
			{
				cout<<b<<' ';
				continue;
			}
			int L=1,R=n;
			while(L<R)
			{
				int mid=(L+R)>>1;
				if(x[mid]>=y) R=mid;
				else L=mid+1;
			}
			int now=R,flag=1;
			r-=x[now]-y;
			y=x[now];
			int zuolan=-1,youlan=n+1;
			while(r>=0)
			{
				if(a[now]<=b) b+=a[now],L=min(L,now),R=max(R,now);
				else 
				{
					if(zuolan==now && flag==-1) break;
					if(flag==-1) zuolan=now;
					if(youlan==now && flag==1) break;
					if(flag==1) youlan=now;
					flag=-flag;
				}
				if(flag==1) now=R+1;
				else now=L-1;
				r-=x[now]-y;
				if(now<=0 || now>n) break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
