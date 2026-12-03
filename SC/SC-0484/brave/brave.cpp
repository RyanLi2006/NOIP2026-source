#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
const long long MXN = 1e18;

//main
long long f[N],pl[N],q[N],lg[N],st[2][25][N];
int n,m;
long long query(int op,long long l,long long r)
{
	return max(st[op][lg[r-l+1]][l],st[op][lg[r-l+1]][r-(1 << lg[r-l+1])+1]);
}
//

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int ts = -1;
	for(int i = 1;i<=500000;++i)
	{
		if(!(i&(i-1)))	++ts;
		lg[i] = ts;
	}
	int tid,t,sid = 0;
	cin >> tid >> t;
	while(t--)
	{
		++sid;
		cin >> n >> m;
		for(int i = 1;i<=n;++i)	cin >> f[i];
		for(int i = 1;i<=n;++i)	cin >> pl[i];
		pl[0] = -MXN,pl[n+1] = MXN;
		int ts = -1;
		for(int i = 1;i<=n;++i)
		{
			if(!(i&(i-1)))	ts++;
			lg[i] = ts;
			q[i] = q[i-1]+f[i];
			st[0][0][i] = f[i]+q[i];
			st[1][0][i] = f[i]-q[i-1];
		}
		for(int op = 0;op<2;++op)	for(int i = 1;i<=20;++i)	for(int j = 1;j<=n-(1 << i)+1;++j)	st[op][i][j] = max(st[op][i-1][j],st[op][i-1][j+(1 << i >> 1)]);
		long long x,s,ls;
		// if(sid == 70865)
		// {
		// 	cout << n <<" " << m <<"\n";
		// 	for(int i = 1;i<=n;++i)	cout << f[i] <<" \n"[i == n];
		// 	for(int i = 1;i<=n;++i)	cout << pl[i] <<" \n"[i == n];
		// }
		while(m--)
		{
			cin >> s >> x >> ls;
			// if(sid == 70865)	cout << s <<" " << x <<" " << ls <<"\n";
			int l = upper_bound(pl+1,pl+n+2,x)-pl-1,r = l+1;
			if(ls < pl[r]-x)
			{
				cout << s <<" \n"[m == 0];
				continue;
			}
			ls -= pl[r]-x,x = pl[r];
			int op = 1,cnt = 0;
			// cout <<"\n";
			while(ls >= 0)
			{
				// cout << l <<" " << r <<" " << op <<" " << x <<" " << ls <<" " << s <<"\n";
				if(op)
				{
					int tl = r,tr = n;
					long long nw = s-q[r-1];
					if(query(op,r,n) <= nw)
					{
						int ed = upper_bound(pl+r,pl+n+2,x+ls)-pl;
						// cout << ed <<" ed ";
						s += q[ed-1]-q[r-1];
						break;
					}
					while(tl < tr)
					{
						int mid = tl+tr >> 1;
						if(query(op,r,mid) > nw)	tr = mid;
						else	tl = mid+1;
					}
					// cout << tl <<" ";
					if(tl == r)	cnt++;
					if(cnt >= 2)	break;
					if(ls < pl[tl]-x)
					{
						int ed = upper_bound(pl+r,pl+tl+1,x+ls)-pl;
						s += q[ed-1]-q[r-1];
						break;
					}
					ls -= pl[tl]-x;
					ls -= pl[tl]-pl[l];
					x = pl[l];
					s += q[tl-1]-q[r-1];
					r = tl;
				}
				else
				{
					int tl = 1,tr = l;
					long long nw = s+q[l];
					if(query(op,1,l) <= nw)
					{
						int ed = lower_bound(pl+1,pl+l+1,x-ls)-pl;
						s += q[l]-q[ed-1];
						break;
					}
					while(tl < tr)
					{
						int mid = tl+tr+1 >> 1;
						if(query(op,mid,l) > nw)	tl = mid;
						else	tr = mid-1;
					}
					if(tl == l)	cnt++;
					if(cnt >= 2)	break;
					if(ls < x-pl[tl])
					{
						int ed = lower_bound(pl+tl,pl+l+1,x-ls)-pl;
						s += q[l]-q[ed-1];
						break;
					}
					ls -= x-pl[tl];
					ls -= pl[r]-pl[tl];
					x = pl[r];
					s += q[l]-q[tl];
					l = tl;
				}
				op ^= 1;
			}
			cout << s <<" \n"[m == 0];
		}
		// cout <<"\n";
	}
	return 0;
}
/*
0 2
6 6
5 20 18 29 7 28
8 28 48 49 61 73
4 93 496
6 91 452
30 34 360
22 54 322
14 3 357
4 20 629

6 6
17 15 5 18 3 26
103 118 122 134 153 165
27 147 291
27 89 714
16 178 33
9 146 984
9 95 670
15 183 823

4 6 112 57 19 4
56 111 16 12 9 15
*/