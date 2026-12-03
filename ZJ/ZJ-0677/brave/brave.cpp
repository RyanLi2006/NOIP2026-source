#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[500005],val[500005],sum[500005];
int pre[31][500005],nxt[31][500005];
void test()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>val[i],sum[i]=sum[i-1]+val[i];
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=0;i<=30;i++)
	{
		for(int j=1;j<=n;j++)
			pre[i][j]=(((1<<i)<=val[j])?j:pre[i][j-1]);
		nxt[i][n+1]=n+1;
		for(int j=n;j>=1;j--)
			nxt[i][j]=(((1<<i)<=val[j])?j:nxt[i][j+1]);
	}
	for(int i=1;i<=q;i++)
	{
		int v,p,t;
		cin>>v>>p>>t;
		int pos=lower_bound(a+1,a+n+1,p)-a;
		if(pos==n+1||t<a[pos]-p)
		{
			cout<<v<<" ";
			continue;
		}
		t-=a[pos]-p;
		bool f=0;
		int l=pos,r=pos-1,k=0;
		int pt=0;
		while(pt<=3)
		{
			while(k<30&&v+sum[r]-sum[l-1]>=(1<<k+1))
				k++;
			if(v+sum[r]-sum[l-1]>=val[pos])
			{
				l=min(l,pos),r=max(r,pos),pt=0;
				while(k<30&&v+sum[r]-sum[l-1]>=(1<<k+1))
					k++;
			}
			else
				f^=1;
			if(!f)
			{
				int tmp=nxt[k][pos+1];
				if(tmp==n+1||a[tmp]-a[pos]>t)
					break;
				t-=a[tmp]-a[pos];
				if(tmp-1>r)
					pt=0,r=tmp-1;
				pos=tmp;
			}
			else
			{
				int tmp=pre[k][pos-1];
				if(!tmp||a[pos]-a[tmp]>t)
					break;
				t-=a[pos]-a[tmp];
				if(tmp+1<l)
					pt=0,l=tmp+1;
				pos=tmp;
			}
			pt++;
		}
		if(t&&pt<=3)
		{
			if(!f)
				r=max(r,1ll*(upper_bound(a+1,a+n+1,a[pos]+t)-a-1));
			else
				l=min(l,1ll*(lower_bound(a+1,a+n+1,a[pos]-t)-a));
		}
		cout<<v+(sum[r]-sum[l-1])<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t>>t;
	for(int i=1;i<=t;i++)
		test();
}