#include<bits/stdc++.h>

#define int long long 
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N = 5e5 + 10;
int c,t,n,q,a[N],x[N],sum[N],mx[N][2],sd[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
//	int zb = 0;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) sum[i] = sum[i-1] + a[i],mx[i][0] = max(mx[i-1][0],a[i]);
		sum[n+1] = sum[n];mx[n+1][1] = 0;
		for(int i=n;i>=1;i--) mx[i][1] = max(mx[i+1][1],a[i]);
		for(int i=1;i<=n;i++) cin>>x[i];
//		zb ++;
//		if(zb == 97) 
//		{
//			cout<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//			cout<<"\n";
//			for(int i=1;i<=n;i++) cout<<x[i]<<" ";
//			cout<<"\n";
//		}
		if(c >= 15 && c <= 19)
		{
			for(int i=1;i<=n;i++) 
			{
				sd[i] = max(sd[i-1],a[i]-sum[i-1]);
			}
			while(q--)
			{
				int b,y,r;cin>>b>>y>>r;
				r-=abs(x[1]-y);y=1;
				if(r < 0) {cout<<b<<" ";continue;}
				int ix = min(upper_bound(sd+1,sd+1+n,b)-sd-1,lower_bound(x+1,x+1+n,x[y]+r+1)-x-1);
				cout<<sum[ix]+b<<" ";
			}
			cout<<"\n";continue;
		}
		int las = 0;
		while(q--)
		{
			int b,y,r;cin>>b>>y>>r;
//			if(zb == 97)
//			{
//				cout<<b<<" "<<y<<" "<<r<<"\n";
//				continue;
//			}
			int lm[2];int op = 1;
			lm[1] = upper_bound(x+1,x+1+n,y) - x;lm[0] = lm[1] - 1;
			r -= x[lm[1]] - y;y = lm[1];
			while(1)
			{
				if((!op&&lm[0]<1) || (op&&lm[1]>n) || r < 0 || (b<a[lm[0]]&&b<a[lm[1]])) {
					cout<<(las=b)<<" ";
					break;}
				if(mx[y][op] <= b) 
				{
					if(op)
					{
						int ix = lower_bound(x+1,x+1+n,x[y]+r+1)-x-1;
						cout<<(las=b+sum[ix]-sum[y-1])<<" ";
						break;
					}
					else 
					{
						int ix = lower_bound(x+1,x+1+n,x[y]-r)-x-1;
						cout<<(las=b+sum[y]-sum[ix])<<" ";
						break;
					}
				}
				if(a[lm[op]] <= b) b += a[lm[op]],lm[op] += (op?1:-1),r -= abs(x[lm[op]] - x[y]),y = lm[op];
				else op ^= 1,r -= abs(x[y]-x[lm[op]]),y = lm[op];
			}
		}
		cout<<"\n";
	}
	return 0;
}//I love CCF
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
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000
*/