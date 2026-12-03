#include<iostream>
#include<algorithm>
using namespace std;
const int N = 5e5+5;
using ll = long long;
ll n;
ll a[N], val[N], sum[N];
class ST
{
	ll lg[N];
	ll st1[N][25], st2[N][25];     // 维护最大值 
	// st1：维护 a_i - sum_{i-1}    st2: 维护 a_i + sum_i 
public:
	void init()
	{
		ll i, j;
		lg[1] = 0;
		for(i = 2; i <= n; i++)
			lg[i] = lg[i / 2] + 1;
		for(i = 1; i <= n; i++)
			st1[i][0] = val[i] - sum[i-1], st2[i][0] = val[i] + sum[i];
		for(j = 1; (1 << j) <= n; j++)
		{
			for(i = 1; i + (1 << j) - 1 <= n; i++)
			{
				st1[i][j] = max(st1[i][j-1], st1[i + (1 << (j-1))][j-1]); 
				st2[i][j] = max(st2[i][j-1], st2[i + (1 << (j-1))][j-1]); 
			}
		}
	}
	ll getmax1(ll l, ll r)
	{
		ll k = lg[r - l + 1];
		return max(st1[l][k], st1[r - (1 << k) + 1][k]);
	}
	ll getmax2(ll l, ll r)
	{
		ll k = lg[r - l + 1];
		return max(st2[l][k], st2[r - (1 << k) + 1][k]);
	}
}T;
ll getr(ll left, ll right, ll d)
{
	ll l = left-1, r = right+1, mid;
	while(l + 1 < r)
	{
		mid = l + r >> 1;
		if(T.getmax1(left, mid) > d)
			r = mid;
		else
			l = mid;
	}
	return r;
}
ll getl(ll left, ll right, ll d)
{
	ll l = left-1, r = right+1, mid;
	while(l + 1 < r)
	{
		mid = l + r >> 1;
		if(T.getmax2(mid, right) > d)
			l = mid;
		else
			r = mid;
	}
	return l;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll Case, t, q, i, x, y, z, l, r, pl, pr, p, temp;
	bool dir, f;
	cin >> Case >> t;
	while(t--)
	{
		cin >> n >> q;
		for(i = 1; i <= n; i++)
			cin >> val[i];
		for(i = 1; i <= n; i++)
			cin >> a[i];
		a[0] = -1e18;
		a[n+1] = 1e18;
		for(i = 1; i <= n+1; i++)
			sum[i] = sum[i-1] + val[i];
		T.init();
		while(q--)
		{
			cin >> y >> x >> z;
			l = lower_bound(a, a+2+n, x) - a - 1;
			r = l + 1;
			dir = 1;
			z -= a[r] - x;
//			cout << l << " " << r << endl;
			f = 0;
			while(z >= 0)
			{
				pl = l, pr = r;
				if(dir)     // 向右
				{
					p = upper_bound(a+r, a+2+n, a[r] + z) - a - 1;
					temp = getr(r, p, y - sum[r-1]);
					y += sum[temp-1] - sum[r-1];
					z -= a[temp] - a[r];
					r = temp;
					z -= a[r] - a[l];
				}
				else
				{
					p = lower_bound(a, a+l+1, a[l] - z) - a;
					temp = getl(p, l, y + sum[l]);
//					cout << p << " " << temp << endl;
					y += sum[l] - sum[temp];
					z -= a[l] - a[temp];
					l = temp;
					z -= a[r] - a[l];
				}
				dir = !dir;
				if(pl == l && pr == r)
				{
					if(f)
						break;
					f = 1;
				}
				else
					f = 0;
			}
			cout << y << " ";
		}
		cout << "\n";
	}
	return 0;
}
/*
0 1
6 6
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
18 -359355226 1
18 -359355226 1
18 -359355226 2
18 -359355226 1000000000000000
4 -359355232 529345296706271
381395091 -359355215 500234627173195

18 18 18 18 4 381395091
*/
