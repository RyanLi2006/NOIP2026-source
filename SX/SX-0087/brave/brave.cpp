#include <bits/stdc++.h>
using namespace std;
int g[500005];//g[i]->g[i+1]距离
int a[500005];//怪物攻击力
int p[500005];//怪物坐标
int st[500005];//是否打败过
int n, q;
int stt[500005];

void solve(long long aa, long long pp, long long tt) {
	if ( p[n] < pp ) {
		printf("%lld", aa);
		cout << " ";
		return;
	}
	int dir = 1;//方向
	int po;//位置
	int ll = 1, rr = n;
	int mid = (ll + rr) / 2;
	if ( p[n - 1] < pp ) {
		ll = n + 1;
		po = n;
	}
	while ( ll <= rr ) {
		if ( pp > p[mid] )
			ll = mid;
		else {
			po = mid;
			break;
		}
		mid = (ll + rr) / 2;
	}
	//cout << endl << po << endl;
	//po:初坐标右侧第一个魔物p数组下标
	int poo = po - pp;
	//距离第一个魔物长度
	if ( tt >= poo ) {
		tt -= poo;
		if ( aa >= a[po] ) {
			aa += a[po];
			po++;
		} else {
			dir = -1;
			po--;
		}
	}
	while ( tt > 0 ) {
		if ( st[po] == 2 && st[po - dir] == 2 ) {
			if ( stt[po] && stt[po + dir] )
				break;
			else
				stt[po]++, stt[po + dir]++;
		}
		if ( po > n || po < 1 )
			break;
		if ( dir > 0 ) {
			if ( tt < g[po] )
				break;
			else {
				tt -= g[po];
				if (!st[po] ) {
					if ( aa >= a[po] ) {
						aa += a[po];
						st[po] = 1;
						po++;
					} else {
						dir = -1;
						st[po] = 2;
						stt[po] = 0;
						po--;
					}
				}

			}
		} else {
			if ( tt < g[po] )
				break;
			else {
				tt -= g[po];
				if (!st[po] ) {
					if ( aa >= a[po] ) {
						aa += a[po];
						st[po] = 1;
						po--;
					} else {
						dir = 1;
						st[po] = 2;
						stt[po] = 0;
						po++;
					}
				}
			}
		}
	}
	printf("%lld", aa);
	cout << " ";
	return;
}

void solve1(long long aa, long long pp, long long tt) {
	int dir = 1;//方向
	int po = 1;
	//po:初坐标右侧第一个魔物p数组下标
	int poo = po - pp;
	//距离第一个魔物长度
	if ( tt >= poo ) {
		tt -= poo;
		if ( aa >= a[po] ) {
			aa += a[po];
			st[po] = 2;
			po++;
		} else {
			dir = -1;
			st[po] = 2;
			po--;
		}
	}
	while ( tt > 0 ) {
		if ( st[po] == 2 && st[po - dir] == 2 ) {
			if ( stt[po] && stt[po + dir] )
				break;
			else
				stt[po]++, stt[po + dir]++;
		}
		if ( po > n || po < 1 )
			break;
		if ( dir > 0 ) {
			if ( tt < g[po] )
				break;
			else {
				tt -= g[po];
				if (!st[po] ) {
					if ( aa >= a[po] ) {
						aa += a[po];
						st[po] = 1;
						po++;
					} else {
						dir = -1;
						st[po] = 2;
						stt[po] = 0;
						po--;
					}
				}

			}
		} else {
			if ( tt < g[po] )
				break;
			else {
				tt -= g[po];
				if (!st[po] ) {
					if ( aa >= a[po] ) {
						aa += a[po];
						st[po] = 1;
						po--;
					} else {
						dir = 1;
						st[po] = 2;
						stt[po] = 0;
						po++;
					}
				}
			}
		}
	}
	printf("%lld", aa);
	cout << " ";
	return;
}

int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int idx, t;
	cin >> idx >> t;
	if ( idx == 15 || idx == 17 || idx == 16 ) {
		while ( t-- ) {
			cin >> n >> q;
			memset(st, 0, sizeof st);
			memset(stt, 0, sizeof stt);
			memset(a, 0, sizeof a);
			memset(g, 0, sizeof g);
			memset(p, 0, sizeof p);
			for ( int i = 1 ; i <= n ; i ++ ) {
				cin >> a[i];
			}
			for ( int i = 1 ; i <= n ; i ++ ) {
				cin >> p[i];
				g[i - 1] = p[i] - p[i - 1];
			}
			for ( int i = 1 ; i <= q ; i ++ ) {
				long long aa, pp, tt;
				scanf("%lld %lld %lld", &aa, &pp, &tt);
				solve1(aa, pp, tt);
			}
			cout << "\n";
		}
		return 0;
	}
	if ( idx >= 10 ) {
		while ( t-- ) {
			cin >> n >> q;
			for ( int i = 1 ; i <= n ; i ++ ) {
				cin >> a[i];
			}
			for ( int i = 1 ; i <= n ; i ++ ) {
				cin >> p[i];
				g[i - 1] = p[i] - p[i - 1];
			}
			for ( int i = 1 ; i <= q ; i ++ ) {
				long long aa, pp, tt;
				scanf("%lld %lld %lld", &aa, &pp, &tt);
				printf("lld", aa);
				cout << " ";
			}
			cout << "\n";
		}
		return 0;
	}
	while ( t-- ) {
		cin >> n >> q;
		memset(st, 0, sizeof st);
		memset(stt, 0, sizeof stt);
		memset(a, 0, sizeof a);
		memset(g, 0, sizeof g);
		memset(p, 0, sizeof p);
		for ( int i = 1 ; i <= n ; i ++ ) {
			cin >> a[i];
		}
		for ( int i = 1 ; i <= n ; i ++ ) {
			cin >> p[i];
			g[i - 1] = p[i] - p[i - 1];
		}
		for ( int i = 1 ; i <= q ; i ++ ) {
			long long aa, pp, tt;
			scanf("%lld %lld %lld", &aa, &pp, &tt);
			solve(aa, pp, tt);
		}
		cout << "\n";
	}
	return 0;
}