#include<bits/stdc++.h>
using namespace std;
const long long N=1e6+5,M=5e5+5;
long long c,T,n,q,a[M],x[M],cnt,vis[M];
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(long long i=1;i<=q;i++)
		{
			if(i>1)cout<<" ";
			long long aa,xx,t;
			cin>>aa>>xx>>t;
			long long r=lower_bound(x+1,x+1+n,xx)-x;
			long long l=r-1;
			long long nxt=r;
			long long flg=0;
			long long now=xx,ans=aa;
			while(nxt<=n&&nxt>=1)
			{
				if(t<abs(x[nxt]-now))break;
				t-=abs(x[nxt]-now);
				long long tt=now;
				now=x[nxt];
				if(ans>=a[nxt])
				{
					ans+=a[nxt];
					if(x[nxt]>tt)r++,nxt=r;
					else l--,nxt=l;
					flg=0;
				}
				else
				{
					if(flg==1)break;
					if(nxt==l)nxt=r;
					else nxt=l;
					flg=1; 
				}
			}
			cout<<ans;
		}
		cout<<"\n";
	}
	return 0;
}

