//#include <iostream>
//#include <vector>
//#include <map>
//using namespace std;
//
//using ll = long long;
//
//int main() {
//	freopen("brave.in", "r", stdin);
//	freopen("brave.out", "w", stdout);
//
//	int c, t;
//	scanf("%d%d", &c, &t);
//	while (t --) {
//		int n, q;
//		scanf("%d%d", &n, &q);
//		vector<int> a(n + 1), x(n + 1), b(q + 1), y(q + 1);
//		vector<ll> r(q + 1);
//
//		for (int i = 1; i <= n; ++ i) {
//			scanf("%d", &a[i]);
//		}
//		map<int, int> mp;
//		for (int i = 1; i <= n; ++ i) {
//			scanf("%d", &x[i]);
//			mp[x[i]] = i;
//		}
//		bool ok1 = true;
//		for (int i = 1; i <= q; ++ i) {
//			scanf("%d%d%lld", &b[i], &y[i], &r[i]);
////			ok1 = r[i] <= 1000;
//		}
//
//		if (ok1) {
//            vector<int> vis(n + 1);
//			for (int i = 1; i <= q; ++ i) {
//				int cur = y[i], 
//					d = 1, 
//					cnt = n;
//				ll att = b[i];
//				for (int j = 1; j <= r[i]; ++ j) {
//					cur += d;
//					if (cur > x[n] || cur < x[1]) {
//						break;
//					}
//					if (mp.count(cur) && vis[mp[cur]] != i) {
//                        int p = mp[cur];
//                        if (vis[p] == i + q) {
//                        	break;
//                        }
//						if (att >= a[p]) {
//                            vis[p] = i;
//                            att += a[p];
//                            -- cnt;
//						} else {
//                            d = 0 - d;
//                            vis[p] = i + q;
//                        }
//					}
//
//					if (!cnt) {
//						break;
//					}
//				}
//
//                printf("%lld ", att);
//			}
//			printf("\n");
//
//		}
//	}
//
//
//}

#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
using namespace std;

using ll = long long;

int main() {
	 freopen("brave.in", "r", stdin);
	 freopen("brave.out", "w", stdout);

	int c, t;
	scanf("%d%d", &c, &t);
	int tmp=0;
	while (t --) {
		int n, q;
		++ tmp;
		scanf("%d%d", &n, &q);
		vector<int> a(n + 1), x(n + 1), b(q + 1), y(q + 1);
		vector<ll> r(q + 1);
		map<int, int> mp;

		bool ok1 = true, 
			ok2 = true, 
			ok3 = true, 
			ok4 = true;
		for (int i = 1; i <= n; ++ i) {
			scanf("%d", &a[i]);
			ok2 = ok2 && (a[i] <= 30);
		}
		for (int i = 1; i <= n; ++ i) {
			scanf("%d", &x[i]);
			mp[x[i]] = i;
		}
		for (int i = 1; i <= q; ++ i) {
			scanf("%d%d%lld", &b[i], &y[i], &r[i]);
			ok1 = ok1 && (r[i] <= 1000);
			ok3 = ok3 && (y[i] < x[1]);
			ok4 = ok4 && (y[i] == y[1]);
		}
//		if (tmp == 47) {
//		for (int i = 1; i <= n; ++ i) {cout << a[i] << " ";
//		}
//		printf("\n");
//		for (int i = 1; i <= n; ++ i) {
//			cout << x[i]<< " ";
//		}
//		printf("\n");
//		for (int i = 1; i <= q; ++ i) {
//			cout << b[i] << " "<< y[i] << " "<< r[i]<< "\n";
//		}
//		}

		if (ok1) {
            vector<int> vis(n + 1);
			for (int i = 1; i <= q; ++ i) {
				int cur = y[i], 
					d = 1, 
					cnt = n;
				ll att = b[i];
				for (int j = 1; j <= r[i]; ++ j) {
					cur += d;
					if (cur > x[n] || cur < x[1]) {
						break;
					}
					if (mp.count(cur) && vis[mp[cur]] != i) {
                        int p = mp[cur];
//                        if (vis[p] == i + q) {
//                        	break;
//                        }
						if (att >= a[p]) {
                            vis[p] = i;
                            att += a[p];
                            -- cnt;
						} else {
                            d = 0 - d;
                            vis[p] = i + q;
                        }
					}

					if (!cnt) {
						break;
					}
				}

                printf("%lld ", att);
			}

		} else if (ok3) {
			vector<ll> pfx(n + 1), ans(n + 1);
			map<ll, ll> m;
			for (int i = 1; i <= n; ++ i) {
				pfx[i] = pfx[i - 1] + a[i];
				ans[i] = max(ans[i - 1], a[i] - pfx[i - 1]);
			}
			for (int i = 1; i <= q; ++ i) {
				int p = upper_bound(ans.begin() + 1, ans.end(), b[i]) - ans.begin() - 1;
				int pp = upper_bound(x.begin() + 1, x.end(), y[i] + r[i]) - x.begin() - 1;
				printf("%lld ", pfx[min(p, pp)] + b[i]);
			}
		} else if (ok2) {
            vector<int> vis(n + 1);
			for (int i = 1; i <= q; ++ i) {
				ll p = upper_bound(x.begin() + 1, x.end(), y[i]) - x.begin(), 
					d = 1, 
					rem = r[i] - (x[p] - y[i]), 
					att = b[i], 
					cnt = n;
//				cout << p << "\n";
				while (rem >= 0) {
					if (p > n || p < 1) {
						break; 
					}
					if (vis[p] != i && vis[p] != n + i) {
						if (att >= a[p]) {
							vis[p] = i;
							att += a[p];
							rem -= abs(x[p] - x[p + d]);
							p += d;
                            -- cnt;
//					cout << "1\n";
						} else {
							vis[p] = n + i;
							d = 0 - d;
							rem -= abs(x[p] - x[p + d]);
							p += d;
//					cout << "2\n";
						}
					} else if (vis[p] == i) {
						rem -= abs(x[p] - x[p + d]);
						p += d;
					} else if (vis[p] == n + i) {
//					cout << "3\n";
						break;
					}
					if (!cnt) {
//					cout << "4\n";
						break;
					}
//					cout << "Running" << p << "\n";
//					system("pause");
				}
				
                printf("%lld ", att);
			}
		}
		printf("\n");
	}


}

