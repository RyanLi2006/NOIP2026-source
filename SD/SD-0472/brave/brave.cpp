#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],x[N],aa[N];
void solve()
{
	int n,q;
	cin>>n>>q;
	memset(a,0,sizeof a);
	memset(x,0,sizeof x);
	memset(aa,0,sizeof aa);
	int maxa=-1e9,maxx=-1e9,mina=1e9,minx=1e9;;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		maxa=max(maxa,a[i]);
		mina=min(mina,a[i]);
	}
		
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
		maxx=max(maxx,x[i]);
		minx=min(minx,x[i]);
	}
		
	for(int i=1;i<=n;i++)
		aa[i]=a[i];
	while(q--)
	{
		int b,y,r;
		cin>>b>>y>>r;
	//	cout<<'\n'; 
		if(b<minx) 
		{
			cout<<b<<' ';
			continue;
		}
		for(int i=1;i<=n;i++)
			a[i]=aa[i];
		int w=1;
		for(int i=1;i<=r;i++)
		{
			y+=w;
			int pos=lower_bound(x+1,x+n+1,y)-x;
		//	cout<<y<<' '<<b<<' '<<i<<' ';
			if(y!=x[pos]) continue;
			if(b>=a[pos])
			{
			//	cout<<"f ";
				b+=a[pos];
				a[pos]=0;
			}
			else w=-1;
			//cout<<'\n';
		}
	//	cout<<'\n';
		cout<<b<<' ';;
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) 
	{
		solve();
	}
 	return 0;
}

/*
0 2 
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 -1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000

*/



