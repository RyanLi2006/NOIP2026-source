#include<bits/stdc++.h>
using namespace std;
#define For(i, j, k) for( int i = j; i <= k; i++)
#define dFor(i, j, k) for(register int i = j; i >= k; i--)
#define int long long
#define MaxN 500005
#define INF 2000000001

int n, q, Min;
int s[MaxN], ts[MaxN];

struct Node{
	int atk, x;
}a[MaxN];

inline int find(int sx){
	int l = 1, r = n, ans = 0;
	while(l <= r){
		int mid = (l+r) >> 1;
		if(a[mid].x < sx){
			l = mid + 1;
			ans = mid;
		}else{
			r = mid - 1;
		}
	}
	return ans;
}

inline void baoli(){			//bei ka chang le???
	while(q--){
		int b, sx, t;
		scanf("%lld %lld %lld", &b, &sx, &t);
		sx += INF;
		int l = find(sx), r;
//		while(a[l].x <= sx)l++;
		r = l+1;				//nearest enemy:a[l], a[r]
		int time = 0;
		int dir = 1;
		while(time <= t){
			if(b < a[l].atk && b < a[r].atk) break;
			if(dir == -1 && l <= 0) break;
			if(dir == 1 && r >= n+1) break;
			if(dir == 1){
				time += a[r].x - sx;
				sx = a[r].x;
				if(time > t) break;
				if(b >= a[r].atk){
					b += a[r].atk;
					r++;
				}else{
					dir = -1;
				}
			}else{
				time += a[l].x - sx;
				sx = a[l].x;
				if(time > t) break;
				if(b >= a[l].atk){
					b += a[l].atk;
					l--;
				}else{
					dir = 1;
				}
			}
//			cout << b << endl;
		}
//		if(b < 10) putc('0'+b, stdout);
		printf("%lld ", b);
//		putc(' ', stdout);
	}
}

inline void solve2(){			//bei ka chang le???
	while(q--){
//		cerr << "!";
		int b, sx, t;
		scanf("%lld %lld %lld", &b, &sx, &t);
		sx += INF;
		int l = find(sx), r;
//		while(a[l].x <= sx)l++;
		r = l+1;				//nearest enemy:a[l], a[r]
		int time = 0;
		int dir = 1;
		while(time <= t){
			if(b < a[l].atk && b < a[r].atk) break;
			if(dir == -1 && l <= 0) break;
			if(dir == 1 && r >= n+1) break;
			if(dir == 1){
				time += a[r].x - sx;
				sx = a[r].x;
				if(time > t) break;
				if(b >= a[r].atk){
					b += a[r].atk;
					r++;
				}else{
					dir = -1;
				}
			}else{
				time += a[l].x - sx;
				sx = a[l].x;
				if(time > t) break;
				if(b >= a[l].atk){
					b += a[l].atk;
					l--;
				}else{
					dir = 1;
				}
			}
			if(b >= 30){
				if(dir == 1){
					int L = r, R = n, ANS = r-1;
					while(L <= R){
						int mid = (L+R) / 2;
						if(time + a[mid].x - sx <= t){
							ANS = mid;
							L = mid + 1;
						}else R = mid - 1;
					}
					b += s[ANS] - s[r-1];
					break;
				}
				if(dir == -1){
					int L = 1, R = l, ANS = l+1;
					while(L <= R){
						int mid = (L+R) / 2;
						if(time + sx - a[mid].x <= t){
							ANS = mid;
							R = mid - 1;
						}else L = mid + 1;
					}
					b += s[l] - s[ANS-1];
					break;
				}
				
			}
		}
		printf("%lld ", b);
	}
}

int f[MaxN];

inline void solve3(){			//sx < x[1]
	memset(f, 0, sizeof(f));
	For(i, 1, n){		//f[i]:minium initial atk to beat enemy i
		if(a[i].atk <= f[i-1] + s[i-1]) f[i] = f[i-1];
		else f[i] = a[i].atk- s[i-1];
	}
	while(q--){
		int b, sx, t;
		scanf("%lld %lld %lld", &b, &sx, &t);
		sx += INF;
		int l = 1, r = n, ans = 0;
		while(l <= r){
			int mid = (l+r) / 2;
			if(b >= f[mid] && a[mid].x-sx <= t){
				l = mid + 1;
				ans = mid;
			}else{
				r = mid - 1;
			}
		}
		printf("%lld ", b + s[ans]);
		int time = 0;
	}
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%lld %lld", &c, &t);
	if(c <= 9){
		while(t--){
	//		cin >> n >> q;
			scanf("%lld %lld", &n, &q);
			For(i, 1, n) scanf("%lld", &a[i].atk);
			For(i, 1, n){
		    	scanf("%lld", &a[i].x);
		    	a[i].x += INF;
			}
			baoli();		//O(t*(nq))
		    putc('\n', stdout);
		}
	}else{
		while(t--){
			scanf("%lld %lld", &n, &q);
			For(i, 1, n) scanf("%lld", &a[i].atk);
			For(i, 1, n){
		    	scanf("%lld", &a[i].x);
		    	a[i].x += INF;
		    	s[i] = a[i].atk + s[i-1];
			}
			if(c <= 12){			//a[i] <= 30
				solve2();
			}else if(c >= 15 && c <= 17){
				solve3();
			}
		    putc('\n', stdout);
		}
	}
	return 0;
}
