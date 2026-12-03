#include <bits/stdc++.h>
#define start_code signed main(){
#define stop_code return 0;}
#define elif else if
#define infile(x) freopen(#x".in","r",stdin)
#define outfile(x) freopen(#x".out","w",stdout)
#define ansfile(x) freopen(#x".ans","w",stdout)
#define openfile(x) (infile(x),outfile(x))
#define fastio() (ios::sync_with_stdio(0),cin.tie(0),cout.tie(0))
#define int long long
using namespace std;
const int N = 5e5+5;
int CID,T,n,q,a[N],x[N],b,y,r;
namespace solution1
{
	struct node {int pre,nxt;} p[N];
	void del(int i)
	{
		if (i<1 || i>n) return ;
		if (p[i].pre >= 1) p[p[i].pre].nxt = p[i].nxt;
		if (p[i].nxt <= n) p[p[i].nxt].pre = p[i].pre;
	}
	void main()
	{
		cin>>T;
		while (T --)
		{
			cin>>n>>q;
			for (int i = 1;i <= n;i ++) cin>>a[i];
			for (int i = 1;i <= n;i ++) cin>>x[i];
			while (q --)
			{
				cin>>b>>y>>r;
				for (int i = 1;i <= n;i ++) p[i] = {i-1,i+1};
				int pos = upper_bound(x+1,x+n+1,y)-x;
				bool way = true;
				if (pos == n+1) {cout<<b<<' '; continue ;}
				r -= x[pos]-y;
				while (r >= 0)
				{
					if (way && b>=a[pos])
					{
						b += a[pos];
						if (p[pos].nxt > n) break ;
						r -= x[p[pos].nxt]-x[pos];
						pos = p[pos].nxt,del(p[pos].pre);
					}
					elif (way && b<a[pos])
					{
						if (p[pos].pre < 1) break ;
						r -= x[pos]-x[p[pos].pre],way = false;
						pos = p[pos].pre;
					}
					elif (!way && b>=a[pos])
					{
						b += a[pos];
						if (p[pos].pre < 1) break ;
						r -= x[pos]-x[p[pos].pre];
						pos = p[pos].pre,del(p[pos].nxt);
					}
					elif (!way && b<a[pos])
					{
						if (p[pos].nxt > n) break ;
						r -= x[p[pos].nxt]-x[pos],way = true;
						pos = p[pos].nxt;
					}
					if (way&&b<a[pos]&&b<a[p[pos].pre] || !way&&b<a[pos]&&b<a[p[pos].nxt]) break ;
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	}
}
namespace solution2
{
	int lim[N],sum[N];
	void main()
	{
		cin>>T;
		while (T --)
		{
			cin>>n>>q;
			for (int i = 1;i <= n;i ++) cin>>a[i];
			for (int i = 1;i <= n;i ++) cin>>x[i];
			for (int i = 1;i <= n;i ++) sum[i] = sum[i-1]+a[i];
			for (int i = 1;i <= n;i ++) lim[i] = max(lim[i-1],a[i]-sum[i-1]);
			while (q --)
			{
				cin>>b>>y>>r;
				int pos = upper_bound(lim+1,lim+n+1,b)-lim-1;
				if (x[pos]-y <= r) cout<<b+sum[pos]<<' ';
				else cout<<b+sum[upper_bound(x+1,x+pos+1,y+r)-x-1]<<' ';
			}
			cout<<'\n';
		}
	}
}
start_code
fastio();
openfile(brave);
cin>>CID;
if (CID <= 9) solution1::main();
if (15<=CID && CID<=17) solution2::main();
else solution1::main();
stop_code
