#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

inline ll read() {
	bool f=0;ll x=0;char ch=getchar();
	while(!isdigit(ch)&&ch!='-')ch=getchar();
	if (ch=='-')f=1,ch=getchar();
	while(isdigit(ch))x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return f?-x:x;
} 

ll ID, T;
ll n, q, ans;
ll a[500100];
ll pos[500100];

ll tmp[500100];
ll lenl[500100];
ll quel[500100][50];
ll lenr[500100];
ll quer[500100][50];
ll sum[500100];

int main() {
//	cout << sizeof(quel) / 1048576;
//	freopen("brave10.in", "r", stdin);
//	freopen("brave10.out", "w", stdout);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ID = read();
	T = read();
//	scanf("%lld%lld", &ID, &T);
	while (T--) {
		n = read();
		q = read();
//		scanf("%lld%lld", &n, &q);
		for (int i = 1; i <= n; i++) {
			a[i] = read();
//			scanf("%lld", &a[i]);
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) {
			pos[i] = read();
//			scanf("%lld", &pos[i]);
		}
//		if (!T) {
//			printf("%lld %lld\n", n, q);
//			for (int i = 1; i <= n; i++) {
//				printf("%lld ", a[i]);
//			}
//			printf("\n");
//			for (int i = 1; i <= n; i++) {
//				printf("%lld ", pos[i]);
//			}
//			printf("\n");
//		}
		for (int i = 1; i <= n; i++) {
			tmp[i] = a[i] - (sum[n] - sum[i]);
		}
		for (int i = 1; i <= n; i++) {
			lenl[i] = lenl[i - 1];
			for (int j = 1; j <= lenl[i]; j++) {
				quel[i][j] = quel[i - 1][j];
			}
			while (lenl[i] && tmp[quel[i][lenl[i]]] <= tmp[i]) {
				lenl[i]--;
			}
			quel[i][++lenl[i]] = i;
		}
		for (int i = 1; i <= n; i++) {
			tmp[i] = a[i] - sum[i - 1];
		}
		for (int i = n; i >= 1; i--) {
			lenr[i] = lenr[i + 1];
			for (int j = 1; j <= lenr[i]; j++) {
				quer[i][j] = quer[i +1][j];
			}
			while (lenr[i] && tmp[quer[i][lenr[i]]] <= tmp[i]) {
				lenr[i]--;
			}
			quer[i][++lenr[i]] = i;
		}
		
		for (int i = 1; i <= n; i++) {
			reverse(quel[i] + 1, quel[i] + lenl[i] + 1);
			reverse(quer[i] + 1, quer[i] + lenr[i] + 1);
		}
		
		while (q--) {
			ll x, p, t;
			x = read();
			p = read();
			t = read();
//			scanf("%lld%lld%lld", &x, &p, &t);
//			if (!T) {
//				printf("%lld %lld %lld\n", x, p, t);
//			}
			ll l = 1;
			ll r = n;
			ll cur = 0;
			while (l <= r) {
				ll mid = (l + r) >> 1;
				if (pos[mid] <= p) {
					cur = mid;
					l = mid + 1;
				} else {
					r = mid - 1;
				}
			}
			ll curl = 0;
			ll curr = 0;
			ll dir = 1;
			ll L = p;
			ll R = p;
			bool tag = 0;
			
//			cout << "!" << cur << " " << lenr[1] << " " << t << endl; 
			
			while ((dir != -1 || curl < lenl[cur]) && (dir != 1 || curr < lenr[cur + 1])) {
				ll y = 0;
				ll nxt = 0;
				ll curpos = 0;
				ll res = 0;
//				cout << dir << " " << L << " " << R << " " << x << endl;
				if (dir == 1) {
					y = quer[cur + 1][curr + 1];
					if (curr + 2 > lenr[cur + 1]) {
						nxt = n + 1;
					} else {
						nxt = quer[cur + 1][curr + 2];
					}
					t -= (pos[y] - R);
					R = pos[y];
//					cout <<"%" << y << endl; 
					if (x >= a[y]) {
						if (t >= pos[nxt - 1] - R) {
							t -= (pos[nxt - 1] - R);
							R = pos[nxt - 1];
							x += (sum[nxt - 1] - sum[y - 1]);
							curr++;
							tag = 0;
						} else {
							l = y;
							r = nxt - 1;
							res = y - 1;
							while (l <= r) {
								ll mid = (l + r) >> 1;
								if (pos[mid] - R <= t) {
									res = mid;
									l = mid + 1;
								} else {
									r = mid - 1;
								}
							}
							x += sum[res] - sum[y - 1];
							break;
						}
					} else {
						if (tag) {
							break;
						}
						tag = 1;
						dir = -dir;
						t -= (R - L);
					}
				} else {
					y = quel[cur][curl + 1];
					if (curl + 2 > lenl[cur]) {
						nxt = 0;
					} else {
						nxt = quel[cur][curl + 2];
					}
					t -= (L - pos[y]);
					L = pos[y];
//					cout <<"#" << y << " " << x << " " << a[y] << endl;
					if (x >= a[y]) {
						if (t >= L - pos[nxt + 1]) {
							t -= (L - pos[nxt + 1]);
							L = pos[nxt + 1];
							x += (sum[y] - sum[nxt]);
							curl++;
							tag = 0;
						} else {
							l = nxt + 1;
							r = y;
							res = y + 1;
							while (l <= r) {
								ll mid = (l + r) >> 1;
								if (L - pos[mid] <= t) {
									res = mid;
									r = mid - 1;
								} else {
									l = mid + 1;
								}
							}
							x += sum[y] - sum[res - 1];
							break;
						}
					} else {
						if (tag) {
							break;
						}
						tag = 1;
						dir = -dir;
						t -= (R - L);
					}
				}
			}
			printf("%lld", x);
			if (q) {
				printf(" ");
			}
		}
		printf("\n");
		for (int i = 1; i <= n; i++) {
			lenl[i] = lenr[i] = 0;
		}
	}
	return 0;
}
