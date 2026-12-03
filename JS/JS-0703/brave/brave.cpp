#include <bits/stdc++.h>
using namespace std;

int ln_iz = 15; // debug

int c, t;

long long n, q, a[(int)5e5 + 7], x[(int)5e5 + 7];

struct pnt{
	long long mina, tolx, val;
};

pnt bfront[(int)5e5 + 7][30], bback[(int)5e5 + 7][30];

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	for(int iz = 1; iz <= t; iz++){
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
			bfront[i][0].mina = bback[i][0].mina = a[i];
			bfront[i][0].val = bback[i][0].val = a[i];
		}
		for(int i = 1; i <= n; i++){
			scanf("%lld", &x[i]);
		}
		//if(iz == ln_iz){ // debug
		//	cerr << n << " " << q << "\n";
		//	for(int i = 1; i <= n; i++){
		//		cerr << a[i] << " \n"[i == n];
		//	}
		//	for(int i = 1; i <= n; i++){
		//		cerr << x[i] << " \n"[i == n];
		//	}
		//}
		for(int i = 1; i < 30; i++){
			for(int j = 1; j <= n; j++){
				if(j + (1 << i) - 1 <= n){
					bfront[j][i].mina = max(bfront[j][i - 1].mina, bfront[j + (1 << (i - 1))][i - 1].mina - bfront[j][i - 1].val);
					bfront[j][i].tolx = bfront[j][i - 1].tolx + bfront[j + (1 << (i - 1))][i - 1].tolx + (x[j + (1 << (i - 1))] - x[j + (1 << (i - 1)) - 1]);
					bfront[j][i].val = bfront[j][i - 1].val + bfront[j + (1 << (i - 1))][i - 1].val;
				}
				if(j - (1 << i) + 1 >= 1){
					bback[j][i].mina = max(bback[j][i - 1].mina, bback[j - (1 << (i - 1))][i - 1].mina - bback[j][i - 1].val);
					bback[j][i].tolx = bback[j][i - 1].tolx + bback[j - (1 << (i - 1))][i - 1].tolx + (x[j - (1 << (i - 1)) + 1] - x[j - (1 << (i - 1))]);
					bback[j][i].val = bback[j][i - 1].val + bback[j - (1 << (i - 1))][i - 1].val;
				}
			}
		}
		while(q--){
			long long b, y, r;
			scanf("%lld%lld%lld", &b, &y, &r);
			//if(iz == ln_iz){ // debug
			//	cerr << b << " " << y << " " << r << "\n";
			//}
			if(y > x[n]){
				printf("%lld%c", b, " \n"[q == 0]);
				continue;
			}
			int tL = 1, tR = n;
			while(tL < tR){
				int mid = (tL + tR) >> 1;
				if(x[mid] < y) tL = mid + 1;
				else tR = mid;
			}
			int sL = tR - 1, sR = tR, d = 1;
			r -= x[sR] - y;
			if(b < a[sR]){
				d = -1;
				r -= x[sR] - x[sL];
			}
			while(1){
				if(d == 1){
					for(int i = 29; i >= 0; i--){
						if(sR + (1 << i) - 1 > n) continue;
						if(b >= bfront[sR][i].mina && r >= bfront[sR][i].tolx){
							b += bfront[sR][i].val;
							r -= bfront[sR][i].tolx;
							sR += (1 << i);
							d = -1;
							r -= x[sR] - x[sR - 1];
						}
					}
					if(d == 1 || sR > n) break;
					r -= x[sR] - x[sL];
					if(r < 0) break;
				}else{
					for(int i = 29; i >= 0; i--){
						if(sL - (1 << i) + 1 < 1) continue;
						if(b >= bback[sL][i].mina && r >= bback[sL][i].tolx){
							b += bback[sL][i].val;
							r -= bback[sL][i].tolx;
							sL -= (1 << i);
							d = 1;
							r -= x[sL + 1] - x[sL];
						}
					}
					if(d == -1 || sL < 1) break;
					r -= x[sR] - x[sL];
					if(r < 0) break;
				}
			}
			printf("%lld%c", b, " \n"[q == 0]);
		}
	}
	return 0;
}
