#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+5;

int n,q,a[N],b[N],maxn[N],nedt[N],ss[N];

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)cin>>b[i];
	bool flag=0;
	while(q--)
	{
		int g,y,t;
		cin>>g>>y>>t;
		flag=1;
		int r=lower_bound(b+1,b+n+1,y)-b,l=r-1;
		if(r>n||t<b[r]-y){cout<<g<<' ';continue;}
		t-=b[r]-y,y=b[r];
		int cnt=0;
		while(cnt<2)
		{
			if(flag)
			{
				int k=y;
				while(r<=n&&a[r]<=g&&t>=b[r]-y)t-=b[r]-y,y=b[r],g+=a[r++];
				if(r>n||t<b[r]-y){cout<<g<<' ';break;}
				t-=b[r]-y;
				flag=0;
				if(y==k)++cnt;
			}
			else
			{
				int k=y;
				while(l>=1&&a[l]<=g&&t>=y-b[l])t-=y-b[l],y=b[l],g+=a[l--];
				if(l<1||t<y-b[l]){cout<<g<<' ';break;}
				t-=y-b[l];
				flag=1;
				if(y==k)++cnt;
			}
		}
		if(cnt==2)cout<<g<<' ';
	}
	cout<<'\n';
	return ;
}

void solve1()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		ss[i]=ss[i-1]+a[i];
		maxn[i]=max(maxn[i-1],a[i]-ss[i-1]);
	}
	for(int i=1;i<=n;++i)
	{
		cin>>b[i];
		nedt[i]=b[i]-b[1];
	}
	while(q--)
	{
		int g,Y,t;
		cin>>g>>Y>>t;
		int x=upper_bound(maxn+1,maxn+n+1,g)-maxn-1,y=upper_bound(nedt+1,nedt+n+1,t-b[1]+Y)-nedt-1;
		cout<<min(x,y)<<' ';
	}
	cout<<'\n';
	return ;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>=15&&c<=17)
	{
		while(t--)solve1();
		return 0;
	}
	while(t--)solve();
	return 0;
 } 
