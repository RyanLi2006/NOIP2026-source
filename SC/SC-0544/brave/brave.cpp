#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
#define int long long
#define endl '\n'
using namespace std;
const int maxn=5e5+5;
int a[maxn],x[maxn];
void solve()
{
	int n,q;cin>>n>>q;
	a[0]=-inf;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--)
	{
		int b,y,r,flag=1,ok=1;cin>>b>>y>>r;
		while(1)
		{
//			cout<<flag<<' '<<y<<endl;
			if(flag==1)
			{
				int p=upper_bound(x+1,x+1+n,y)-x;
				if(p==n+1) break;a
				if(abs(x[p]-y)>r) break;
				r-=abs(x[p]-y);
				if(b>=a[p]) b+=a[p],ok=1;
				else
				{
					if(!ok) break;
					flag=0,ok=0;
				}
				y=x[p];
			}
			else
			{
				int p=lower_bound(x+1,x+1+n,y)-x-1;
				if(p==0) break;
				if(abs(x[p]-y)>r) break;
				r-=abs(x[p]-y);
				if(b>=a[p]) b+=a[p],ok=1;
				else
				{
					if(!ok) break;
					flag=0,ok=0;
				}
				y=x[p];
			}
		}
		cout<<b<<' ';
	}
	cout<<endl;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
数组大小看了吗？
部分分拿了吗？
空间算了吗？

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
