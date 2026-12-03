#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
typedef long long LL;
LL a[N],x[N],sa[N];
struct query
{
	LL b,y,r;
	int id,ap;
	bool operator < (const query &w) const
	{
		return b < w.b;
	}
}q[N];
LL res[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); 
	int id,t;
	cin>>id>>t;
	while(t --)
	{
		int n,m;
		cin>>n>>m;
		for(int i = 1; i <= n; i ++) cin>>a[i],sa[i] = sa[i - 1] + a[i];
		for(int i = 1; i <= n; i ++) cin>>x[i];
		int fd = 1;
		for(int i = 1; i <= m; i ++) cin>>q[i].b>>q[i].y>>q[i].r,q[i].id = i,fd &= q[i].y < x[1];
		if(fd)
		{
			sort(q + 1,q + m + 1);
			for(int i = 1,j = 0; i <= m; i ++)
			{
				while(j < n && q[i].b + sa[j] >= a[j + 1]) j ++;
				q[i].ap = min(j,int(upper_bound(x + 1,x + n + 1,q[i].r + q[i].y) - x - 1));
			}
			for(int i = 1; i <= m; i ++) res[q[i].id] = q[i].b + sa[q[i].ap];
			for(int i = 1; i <= m; i ++) cout<<res[i]<<' ';
			cout<<'\n';
			continue;
		}
		for(int i = 1; i <= m; i ++)
		{
			LL b = q[i].b,y = q[i].y,r = q[i].r;
			cin>>b>>y>>r;
//			if(id <= 12)
			{
				int s = lower_bound(x + 1,x + n + 1,y) - x;//y<x[s]
				int i = s,j = s - 1,p = 1;
				while(r > 0)
				{
//					cerr<<"DE"<<p<<' '<<i<<' '<<j<<' '<<b<<'\n';
					if(p)
					{
						if(i > n) break;
						r -= x[i] - y;
						if(r < 0) break;
						y = x[i];
						if(b >= a[i]) b += a[i],i ++;
						else p = 0;
					}
					else
					{
						if(j < 1) break;
						r -= y - x[j];
						if(r < 0) break;
						y = x[j];
						if(b >= a[j]) b += a[j],j --;
						else p = 1;
					}
					if(b < a[i] && b < a[j]) break;
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
11:11 1~12,15~17 60
*/
