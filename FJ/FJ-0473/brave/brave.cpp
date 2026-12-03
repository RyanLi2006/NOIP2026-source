#include<bits/stdc++.h>
#define N 500005
using namespace std;

int c, T, n, q;
long long a[N], x[N], myst[N][21], sum[N];

inline long long get(int l, int r){
	int c = (int)log2(r - l + 1);
	return max(myst[l][c], myst[r - (1 << c) + 1][c]);
}

inline int dywz(long long v){
	int l = 1, r = n, mb = -1;
	while(l <= r){
		int mid = l + r >> 1;
		if(v >= x[mid]) mb = mid, l = mid + 1;
		else r = mid - 1;
	}
	return mb;
}

inline int zwz(long long v){
	int l = 1, r = n, mb = -1;
	while(l <= r){
		int mid = l + r >> 1;
		if(v <= x[mid]) mb = mid, r = mid - 1;
		else l = mid + 1;
	}
	return mb;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int cnt = 0;
	scanf("%d%d", &c, &T);
	while(T--){
		cnt++;
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++) scanf("%lld", &a[i]), myst[i][0] = a[i], sum[i] = sum[i - 1] + a[i];
		for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
		/*if(cnt == 3691){
			printf("%d %d\n", n, q);
			for(int i = 1; i <= n; i++) printf("%lld ", a[i]);
			printf("\n");
			for(int i = 1; i <= n; i++) printf("%lld ", x[i]);
			printf("\n");
		}*/
		for(int j = 1; j <= 19; j++) for(int i = 1; i + (1 << j) - 1 <= n; i++){
			myst[i][j] = max(myst[i][j - 1], myst[i  + (1 << j - 1)][j - 1]);
		}	
		while(q--){
			long long b, y, t;
			scanf("%lld%lld%lld", &b, &y, &t);
			//if(cnt == 3691) printf("%lld %lld %lld\n", b, y, t);
			if(y > x[n]){
				if(!q) printf("%lld", b);
				else printf("%lld ", b);
				continue;
			}
			int l = 1, r = n, mb = -1;
			while(l <= r){
				int mid = l + r >> 1;
				if(y < x[mid]) mb = mid, r = mid - 1;
				else l = mid + 1;
			}
			bool pb = 0, fx = 1;
			int wy = mb, wz = mb - 1;
			long long nowz = y;
			//printf("*%d\n", mb);
			while(1){
				//printf("%lld\n", t);
				if(fx){
					l = wy, r = n, mb = -1;
					while(l <= r){
						int mid = l + r >> 1;
						if(get(wy, mid) > b) mb = mid, r = mid - 1;
						else l = mid + 1;
					}
					if(mb == -1){
						if(t < x[n] - nowz){
							long long vvv = nowz + t;
							vvv = dywz(vvv);
							b += max(0ll, sum[vvv] - sum[wy - 1]);
							break;
						}
						b += sum[n] - sum[wy - 1];
						t -= x[n] - nowz;
						nowz = x[n];
						break;
					}
					//printf("mb:%d\n", mb);
					if(mb == wy){
						if(pb) break;
						pb = 1;
						fx = 0;
						if(t < x[wy] - nowz) break;
						t -= x[wy] - nowz;
						nowz = x[wy];
						continue;
					}
					if(x[mb] - nowz > t){
						long long vvv = nowz + t;
						vvv = dywz(vvv);
						b += max(0ll, sum[vvv] - sum[wy - 1]);
						break;
					}
					b += sum[mb - 1] - sum[wy - 1];
					t -= x[mb] - nowz;
					nowz = x[mb];
					pb = 0;
					if(b < a[mb]){
						wy = mb;
						fx = 0;
						continue;
					}
					b += a[mb];
					wy = mb + 1;
				}else{
					l = 1, r = wz, mb = -1;
					while(l <= r){
						int mid = l + r >> 1;
						if(get(mid, wz) > b) mb = mid, l = mid + 1;
						else r = mid - 1;
					}
					//printf("mb:%d\n", mb);
					if(mb == -1){
						if(t < nowz - x[1]){
							long long vvv = nowz - t;
							vvv = zwz(vvv);
							b += max(0ll, sum[wz] - sum[vvv - 1]);
							break;
						}
						b += sum[wz];
						t -= nowz - x[1];
						break;
					}
					if(mb == wz){
						if(pb) break;
						pb = 1;
						fx = 1;
						if(t < nowz - x[wz]) break;
						t -= nowz - x[wz];
						nowz = x[wz];
						continue;
					}
					if(t < nowz - x[mb]){
						long long vvv = nowz - t;
						vvv = zwz(vvv);
						b += max(0ll, sum[wz] - sum[vvv - 1]);
						break;
					}
					b += sum[wz] - sum[mb];
					t -= nowz - x[mb];
					nowz = x[mb];
					pb = 0;
					if(b < a[mb]){
						wz = mb;
						fx = 1;
						continue;
					}
					b += a[mb];
					wz = mb - 1;
				}
			}
			if(!q) printf("%lld", b);
			else printf("%lld ", b);
		}
		printf("\n");
		//if(cnt == 3691) return 0;
	}
	return 0;
}
