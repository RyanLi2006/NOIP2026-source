#include<bits/stdc++.h>
//using namespace std;
namespace team {
#define ls u*2
#define rs u*2+1
#define mid (l+r)/2
	long long a[500000 + 10], x[500000 + 10], sum1[500000 + 10], sum2[500000 + 10];
	long long n, q;
//	struct node {
//		long long sum, lz = 0;
//	} tr[1000000 + 10];
	std::pair<long long, long long> find(long long y) {
		long long l = 0, r = n + 1;
		while (l < r - 1) {
			if (y <= x[mid]) {
				r = mid;
			} else {
				l = mid;
			}
		}
		return {l, r};
	}
//void build(long long u,long long l,long long r){
//	tr[u].sum=tr[u].lz=0;
//	if(l==r){
//		tr[u].sum=a[l];
//	}
//	build(ls,l,mid);
//	tr[u].sum+=tr[ls].sum;
//	build(rs,mid+1,r);
//	tr[u].sum+=tr[rs].sum;
//}
	long long b, y, r, cnt = 0, wt, ll, rr, t, fail;
	void move(long long k, long long tim) {
		if (tim > r || k > n || k < 1 || fail >= 2)return;
		if (wt == 1) {
			bool flag = 0;
			for (long long i = k; i <= n; i++) {
				if (tim + x[i] - x[k] > r) {
					flag = 1;
					if (i > k) {
						ll = i;
//						std::cout<<"a"<<i<<" ";
					}
					break;
				}
				if (sum1[std::max(i - 1,ll-1)] - sum1[std::min(k - 1,rr+1)] + b < a[i]) {
					flag = 1;
					wt = -1;
					if (ll != i || i == t) {
						if (i == t)fail++;
						ll = i;
						move(i - 1, tim + x[i] - x[k] + x[i] - x[i - 1]);
					} else {
						return ;
					}
					break;
				}
			}
			if (flag == 0) {
				ll = n + 1;
			}
		} else {
			bool flag = 0;
			for (long long i = k; i >= 1; i--) {
				if (tim + x[k] - x[i] > r) {
					flag = 1;
					if (i < k) {
//						std::cout<<"b"<<i<<" ";
						rr = i;
					}
					break;
				}
				if (sum2[std::min(i + 1,rr+1)] - sum2[std::max(k + 1,ll-1)] + b < a[i]) {
					flag = 1;
					wt = 1;
					if (rr != i || i == t - 1) {
						if (i == t - 1)fail++;
						rr = i;
//						std::cout<<"b";
						move(i + 1, tim + x[k] - x[i] + x[i + 1] - x[i]);
					} else {
						return;
					}
					break;
				}
			}
			if (flag == 0) {
				rr = 0;
			}
		}
//		if (b >= a[k]) {
//			cnt++;
//			fail = 0;
//			b += a[k];
//			move(k + wt, tim + abs(x[k + wt] - x[k]));
//		} else {
//			wt=-wt;
//			fail++;
//			move(k + wt, tim + abs(x[k + wt+wt*cnt] - x[k]));
//		}
	}
	int main() {
		std::cin >> n >> q;
		sum1[0] = 0;
		sum2[n + 1] = 0;
		for (long long i = 1; i <= n; i++) {
			std::cin >> a[i];
			sum1[i] = sum1[i - 1] + a[i];
		}
		for (long long i = n; i >= 1; i--) {
			sum2[i] = sum2[i + 1] + a[i];
		}
		for (long long i = 1; i <= n; i++) {
			std::cin >> x[i];
		}
		while (q--) {
			std::cin >> b >> y >> r;
			x[0] = LONG_LONG_MIN;
			x[n + 1] = LONG_LONG_MAX;
			t = find(y).second;
			long long tim = x[t] - y;
			cnt = 0;
			fail = 0;
			wt = 1;
			ll = t, rr = t - 1;
			move(t, tim);
			std::cout << b + sum1[ll - 1] - sum1[rr] << " "
//			<<rr<<" "<<ll<<"\n"
			          ;
		}
		return 0;
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	long long c, t;
	std::cin >> c >> t;
	while (t--) {
		team::main();
		std::cout << "\n";
	}
	return 0;
}