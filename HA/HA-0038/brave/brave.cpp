#include <iostream>
#define intt long long
#define ls now << 1
#define rs now << 1 | 1
using namespace std;
const intt N = 5e5 + 10;
intt c, TT, n, q, a[N], x[N], sa[N];
struct sgt
{
	intt maxx[N << 2];
	//intt suma[N << 2], sumx[N << 2];
	void build(intt now, intt l, intt r)
	{
		if (l == r)
		{
			maxx[now] = a[l];
//			suma[now] = a[l];
//			sumx[now] = x[l];
			return;
		}
		int mid = l + r >> 1;
		build(ls, l, mid), build(rs, mid + 1, r);
		maxx[now] = max(maxx[ls], maxx[rs]);
//		suma[now] = suma[ls] + suma[rs];
//		sumx[now] = sumx[ls] + sumx[rs];
	}
	intt askmax(intt now, intt l, intt r, intt al, intt ar)
	{
		if (al > ar) return -1e18;
		if (al > r || ar < l) return -1e18;
		if (al <= l && r <= ar) return maxx[now];
		int mid = l + r >> 1;
		return max(askmax(ls, l, mid, al, ar), askmax(rs, mid + 1, r, al, ar));
	}
//	intt asksuma(intt now, intt l, intt r, intt al, intt ar)
//	{
//		if (al > ar) return 0;
//		if (al > r || ar < l) return 0;
//		if (al <= l && r <= ar) return suma[now];
//		int mid = l + r >> 1;
//		return asksuma(ls, l, mid, al, ar) + asksuma(rs, mid + 1, r, al, ar);
//	}
//	intt asksumx(intt now, intt l, intt r, intt al, intt ar)
//	{
//		if (al > ar) return 0;
//		if (al > r || ar < l) return 0;
//		if (al <= l && r <= ar) return sumx[now];
//		int mid = l + r >> 1;
//		return asksumx(ls, l, mid, al, ar) + asksumx(rs, mid + 1, r, al, ar);
//	}
}T;
intt getid(intt id)
{
	intt l = 1, r = n + 1, ans = n + 1;
	while (l <= r)
	{
		intt mid = l + r >> 1;
		if (x[mid] > id) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}
intt getr(intt id, intt t)
{
	intt l = getid(id), r = n, ans = l;
	while (l <= r)
	{
		intt mid = l + r >> 1;
		if (x[mid] - id <= t) ans = mid, l = mid + 1;
		else r = mid - 1;
//		cout << mid << ' ' << x[mid] - id << ' ' << t << '\n';
	}
//	cout << x[2] - x[id] << ' ' << t << ' ' << id << ' ' << l << ' ' << ans << '\n';
	return ans;
}
//intt getr(intt id, intt t)
//{
//	intt l = id, r = n, ans = id;
//	while (l <= r)
//	{
//		intt mid = l + r >> 1;
//		if (x[mid] - x[id] <= t) ans = mid, l = mid + 1;
//		else r = mid - 1;
//	}
////	cout << x[2] - x[id] << ' ' << t << ' ' << id << ' ' << l << ' ' << ans << '\n';
//	return ans;
//}
//intt getl(intt id, intt t)
//{
//	intt l = 1, r = id, ans = id;
//	while (l <= r)
//	{
//		intt mid = l + r >> 1;
//		if (x[id] - x[mid] <= t) ans = mid, r = mid - 1;
//		else l = mid + 1;
//	}
//	return ans;
//}
intt getl(intt id, intt t)
{
	intt l = 1, r = getid(id) - 1, ans = id;
	while (l <= r)
	{
		intt mid = l + r >> 1;
		if (id - x[mid] <= t) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}
int main()
{
//	freopen("brave10.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> TT;
	while (TT--)
	{
		cin >> n >> q;
		for (intt i = 1; i <= n; i++) cin >> a[i], sa[i] = sa[i - 1] + a[i];
		for (intt i = 1; i <= n; i++) cin >> x[i];
		T.build(1, 1, n);
		while (q--)
		{
			intt b, y, r, way = 1, lar = 0;
			cin >> b >> y >> r;
			intt nxtr = getid(y), nxtl = nxtr - 1;
			while (1)
			{
//				cout << "now way: " << way << '\n';
				if (way)
				{
					if (nxtr > n) break;
					if (b >= a[nxtr])
					{
						intt L = nxtr, R = getr(y, r), ans = nxtr;
//						cout << R << ' ' << x[R] - y << ' ' << r << '\n';
						if (x[nxtr] - y > r) break;
						if (L > R) break;
						while (L <= R)
						{
							intt mid = L + R >> 1;
							if (T.askmax(1, 1, n, L, mid) <= b) ans = mid, L = mid + 1;
							else R = mid - 1;
						}
//						cout << ans << '\n';
						b += sa[ans] - sa[nxtr - 1];
						r -= x[ans] - y, y = x[ans];
						nxtr = ans + 1;
					}
					if (nxtr > n) break;
					if (b < a[nxtr])
					{
						if (lar == nxtr) break;
						if (r < x[nxtr] - y) break;
						r -= x[nxtr] - y, y = x[nxtr];
						way = 0;
						lar = nxtr;
					}
//					if (nxtr > n) break;
//					if (x[nxtr] - y > r) break;
//					r -= x[nxtr] - y, y = x[nxtr];
////					cout << "now y: " << y << '\n';
//					if (a[nxtr] <= b)
//					{
//						b += a[nxtr];
//						if (nxtr == n) break;
//						else if (b >= T.askmax(1, 1, n, nxtr + 1, n))
//						{
//							b += sa[getr(nxtr, r)] - sa[nxtr];
//							break;
//						}
//						else nxtr++;
//					}
//					else
//					{
//						if (lar == nxtr) break;
//						way = 0;
//						lar = nxtr;
//					}
				}
				else
				{
					if (nxtl < 1) break;
					if (b >= a[nxtl])
					{
						intt L = getl(y, r), R = nxtl, ans = nxtl;
//						cout << L << ' ' << y - x[L] << ' ' << r << ' ' << nxtl << '\n';
						if (y - x[nxtl] > r) break;
						if (L > R) break;
						while (L <= R)
						{
							intt mid = L + R >> 1;
							if (T.askmax(1, 1, n, mid + 1, R) <= b) ans = mid, R = mid - 1;
							else L = mid + 1;
						}
//						cout << ans << '\n';
						b += sa[nxtl] - sa[ans - 1];
						r -= y - x[ans], y = x[ans];
						nxtl = ans - 1;
					}
					if (nxtl < 1) break;
					if (b < a[nxtl])
					{
						if (r < y - x[nxtl]) break;
						r -= y - x[nxtl], y = x[nxtl];
						way = 1;
					}
////					cout << "WHY????!!!!\n";
//					if (nxtl < 1) break;
//					if (y - x[nxtl] > r) break;
//					r -= y - x[nxtl], y = x[nxtl];
////					cout << "now y: " << y << '\n';
//					if (a[nxtl] <= b)
//					{
//						b += a[nxtl];
//						if (nxtl == 1) break;
//						else if (b >= T.askmax(1, 1, n, 1, nxtl - 1))
//						{
////							cout << "?\n";
////							cout << b << '\n';
//							b += sa[nxtl - 1] - sa[getl(nxtl, r) - 1];
////							cout << b << '\n';
//							break;
//						}
//						else nxtl--;
//					}
//					else way = 1;
				}
//				cout << "now: " << way << ' ' << b << ' ' << y << ' ' << r << '\n';
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
0 1
6 6
128501190 542525046 42389685 228485750 845175335 831674157
-861641310 -690945246 -690573641 -142636300 138037264 939283627
672006916 -480984673 504
726251209 -533986943 934
835983995 -386963127 991
701116314 1820090 981
114756154 28888279 543
620814847 488455652 945
*/
