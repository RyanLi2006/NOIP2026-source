#include<bits/stdc++.h>
namespace My
{
	typedef long long ll;
	using namespace std;
	const int N=1000050;
	const int len=(1ll<<30);
	int n,q;
	ll Ls[N],a[N],x[N],pre[N];
	int nxt[N],lst[N];
	priority_queue <pair<ll,int> > Q;
	int F(ll p)
	{
		int fl=0,fr=n+1,mid=0;
		while(fl+1<fr)
		{
			mid=(fl+fr)>>1;
			if(p<x[mid]) fr=mid;
			else fl=mid;
		}
		return fl;
	}
	void Qe()
	{
		ll b,y,r;
		cin>>b>>y>>r;
		y+=len;
		int pos=F(y);
		if(pos<n) r-=x[pos+1]-y;
		for(int i=pos,j=(pos+1)%(n+1);;)
		{
			bool flag=1;
			if(!j||r<0) break;
			while(j&&b>=a[j])
			{
				flag=0;
				if(!nxt[j]||x[nxt[j]]-x[j]>r)
				{
					b+=pre[F(x[j]+r)]-pre[j-1];r=0;break;
				}
				else
				{
					b+=pre[nxt[j]-1]-pre[j-1];r-=x[nxt[j]]-x[j];j=nxt[j];
				}
			}
			if(r==0) break;
			r-=x[j]-x[i];
			if(!i||r<0) break;
			while(i&&b>=a[i])
			{
				flag=0;
				if(!lst[i]||x[i]-x[lst[i]]>r)
				{
					b+=pre[i]-pre[F(x[i]-r-1)];r=0;break;
				}
				else
				{
					b+=pre[i]-pre[lst[i]];r-=x[i]-x[lst[i]];i=lst[i];
				}
			}
			if(r==0) break;
			r-=x[j]-x[i];
			if(flag) break;
		}
		cout<<b;
	}
	void G()
	{
		for(int i=0;i<=n+1;i++) Ls[i]=a[i]=x[i]=pre[i]=nxt[i]=lst[i]=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],x[i]+=len;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)
		{
			while(Q.size()&&a[i]>2*(-Q.top().first))
			{
				nxt[Q.top().second]=i;
				Q.pop();
			}
			Q.push(make_pair(-a[i],i));
		}
		while(Q.size()) Q.pop();
		for(int i=n;i>=1;i--)
		{
			while(Q.size()&&a[i]>2*(-Q.top().first))
			{
				lst[Q.top().second]=i;
				Q.pop();
			}
			Q.push(make_pair(-a[i],i));
		}
		while(Q.size()) Q.pop();
		while(q--)
		{
			Qe();
			if(q) cout<<" ";
		}
		cout<<"\n";
	}
	int main()
	{
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		int c,T;
		cin>>c>>T;
		while(T--) G();
		return 0;
	}
}
int main()
{
	return My::main();
}
