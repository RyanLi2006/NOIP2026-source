#include<bits/stdc++.h>
#define ll long long
#define max(x, y) (x > y ? x : y)
#define min(x, y) (x < y ? x : y)

int c, t;
int n, q;
ll a[500005], x[500005];
ll b, y, r;
bool dir;
ll L, R, T;
ll sum[500005], min[500005];
ll Left, Right, mid;
ll Ans;

int main() {
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	std::cin >> c >> t;
	while(t --> 0) {
		if(c <= 9 && c >= 1) {
			std::cin >> n >> q;
			for(int i = 1; i <= n; i ++) std::cin >> a[i];
			for(int i = 1; i <= n; i ++) std::cin >> x[i];
			while(q --> 0) {
				std::cin >> b >> y >> r;
				if(y >= x[n]) {
					std::cout << b <<' ';
					continue;
				}
				dir = true, T = 0, x[0] = y - 1;
				for(int i = 0; i < n; i ++) 
					if(x[i] < y && y < x[i + 1]) {
						L = i, R = i + 1;
						break;
					}
				
				while(T <= r) {
					if(a[R] > b && a[L] > b) break;
					if(dir && R > n) break;
					if((! dir) && L < 1) break;
					if(dir) {
						if(a[R] <= b) {
							if(T + x[R] - y > r) break;
							b += a[R], T += (x[R] - y), y = x[R], R ++;
						}
						else {
							if(T + x[R] - y + x[R] - x[L] > r) break;
							dir ^= 1, b += a[L], T += (x[R] - y + x[R] - x[L]), y = x[L], L --;
						}
					}
					
					else {
						if(a[L] <= b) {
							if(T + y - x[L] > r) break;
							b += a[L], T += (y - x[L]), y = x[L], L --;
						}
						else {
							if(T + y - x[L] + x[R] - x[L] > r) break;
							dir ^= 1, b += a[R], T += (y - x[L] + x[R] - x[L]), y = x[R], R ++;
						}
					}
				}
				
				std::cout << b <<' ';
			}
			std::cout <<'\n';
		}
		
		else if(c >= 10 && c <= 12) {
			std::cin >> n >> q;
			for(int i = 1; i <= n; i ++) std::cin >> a[i], sum[i] = sum[i - 1] + a[i];
			for(int i = 1; i <= n; i ++) std::cin >> x[i];
			while(q --> 0) {
				std::cin >> b >> y >> r;
				if(y >= x[n]) {
					std::cout << b <<' ';
					continue;
				}
				dir = true, T = 0, x[0] = y - 1;
				Left = 0, Right = n;
				while(Left <= Right) {
					mid = Left + Right >> 1;
					if(x[mid] < y) Left = mid + 1, L = mid;
					else Right = mid - 1, L = mid;
				}
				R = L + 1;
				
				while(T <= r) {
					if(a[R] > b && a[L] > b) break;
					if(dir && R > n) break;
					if((! dir) && L < 1) break;
					if(b >= 30) {
						if(dir) {
							Left = R, Right = n, Ans = -1;
							while(Left <= Right) {
								mid = Left + Right >> 1;
								if(x[mid] - y + T <= r) Left = mid + 1, Ans = mid;
								else Right = mid - 1;
							}
							if(Ans != -1) b += (sum[Ans] - sum[R - 1]);
						}
						else {
							Right = L, Left = 1, Ans = -1;
							while(Left <= Right) {
								mid = Left + Right >> 1;
								if(y - x[mid] + T <= r) Right = mid - 1, Ans = mid;
								else Left = mid + 1;
							}
							if(Ans != -1) b += (sum[L] - sum[Ans - 1]);
						}
						break;
					}
					
					if(dir) {
						if(a[R] <= b) {
							if(T + x[R] - y > r) break;
							b += a[R], T += (x[R] - y), y = x[R], R ++;
						}
						else {
							if(T + x[R] - y + x[R] - x[L] > r) break;
							dir ^= 1, b += a[L], T += (x[R] - y + x[R] - x[L]), y = x[L], L --;
						}
					}
					
					else {
						if(a[L] <= b) {
							if(T + y - x[L] > r) break;
							b += a[L], T += (y - x[L]), y = x[L], L --;
						}
						else {
							if(T + y - x[L] + x[R] - x[L] > r) break;
							dir ^= 1, b += a[R], T += (y - x[L] + x[R] - x[L]), y = x[R], R ++;
						}
					}
				}
				
				std::cout << b <<' ';
			}
			std::cout <<'\n';
		}
		
		else if(c >= 15 && c <= 17) {
			std::cin >> n >> q;
			for(int i = 1; i <= n; i ++) std::cin >> a[i], sum[i] = sum[i - 1] + a[i];
			for(int i = 1; i <= n; i ++) std::cin >> x[i];
			for(int i = 1; i <= n; i ++) min[i] = max(min[i - 1], max(0, a[i] - sum[i - 1]));
			while(q --> 0) {
				std::cin >> b >> y >> r;
				L = 1, R = n, Ans = 0;
				while(L <= R) {
					mid = L + R >> 1;
					if(b >= min[mid] && x[mid] - y <= r) Ans = mid, L = mid + 1;
					else R = mid - 1;
				}
				std::cout << b + sum[Ans] <<' ';
			}
			std::cout <<'\n';
		}
	}
	return 0;
}
