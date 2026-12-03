#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000010;
int c;
int a[N],b[N];
int u[N],v[N];
int cc[N];
int w,r;
int n,q;
int sum;
struct nod{
	int zhi,id;
}aa[N],bb[N];
int cmp(nod x,nod y)
{
	return x.zhi>y.zhi;
}
void run4()
{

	for(int i=1;i<=w;++i)
	{
		sort(aa+1,aa+1+n,cmp);	
		b[aa[1].id]=0;
		a[aa[1].id]=0;
		for(int j=1;j<n;++j)
		{
			aa[u[j]].zhi=min(b[u[j]],a[u[j]]+a[v[j]]);
			aa[v[j]].zhi=min(b[v[j]],a[u[j]]+a[v[j]]);
		}
	}
	for(int i=1;i<=n;++i)
	{
		sum=max(sum,aa[i].zhi);
	}
	cout<<sum<<" ";
	return ;
}
void solve()
{
//	if(c>=17&&c<=18)
//	{
//		run1();
//		return ;
//	}
//	if(c>=15&&c<=16)
//	{
//		run2();
//		return ;
//	}
//	if(c==6 || (c>=11&&c<=12) || (c>=19&&c<=21))
//	{
//		run3();
//		return ;
//	}
	run4();
	return ;
}
void run()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i]>>b[i];
		cc[i]=a[i];
	}
	for(int i=1;i<n;++i)
	{
		cin>>u[i]>>v[i];	
		aa[i].id=i;
		aa[u[i]].zhi=min(a[u[i]]+a[v[i]],b[u[i]]);
		aa[v[i]].zhi=min(a[u[i]]+a[v[i]],b[v[i]]);
		bb[i].id=i;
		bb[u[i]].zhi=min(a[u[i]]+a[v[i]],b[u[i]]);
		bb[v[i]].zhi=min(a[u[i]]+a[v[i]],b[v[i]]);
	}
	while(q--)
	{
		sum=0;
		for(int i=1;i<=n;++i)
		{
			a[i]=cc[i];
			aa[i].zhi=bb[i].zhi;
			aa[i].id=bb[i].id;
		}
		cin>>w>>r;
		solve();
	}
	return ;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t=1;
	cin>>c>>t;
	while(t--)
	{
		run();
	}
	return 0;
}
