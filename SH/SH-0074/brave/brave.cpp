#include <iostream>
#include <cstdio>
#include <fstream>
#include <algorithm>
using namespace std;
struct query{
	long long b, y, r;
};
const int MAXN = 5e5 + 5;
int C, T;
int n, q;
long long p[MAXN], x[MAXN];
long long s[MAXN], con[MAXN];
long long op;
int stkl[MAXN], topl;
int stkr[MAXN], topr;
query qu[MAXN];
inline long long myabs(long long num){
	return num >= 0 ? num : -num;
}
template<typename T> inline void readint(T &x){
	char ctmp = getchar();
	bool neg = 0;
	while(ctmp < '0' || ctmp > '9'){
		if(ctmp == '-')neg = 1;
		ctmp = getchar();
	}
	x = 0;
	while(ctmp >= '0' && ctmp <= '9'){
		x = x * 10 + ctmp - 48;
		ctmp = getchar();
	}
	if(neg)x = -x;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	readint(C);
	readint(T);
	while(T--){
		op = 0;
		readint(n);
		readint(q);
		for(int i = 1;i <= n;i++){
			readint(p[i]);
			op = max(op, p[i]);
			s[i] = s[i - 1] + p[i];
		}
		for(int i = 1;i <= n;i++)readint(x[i]);
		for(int i = 1;i <= q;i++){
			readint(qu[i].b);
			readint(qu[i].y);
			readint(qu[i].r);
		}
		if(C >= 15 && C <= 17){
			for(int i = 1;i <= n;i++){
				con[i] = max(p[i] - s[i - 1], con[i - 1]);
			}
			int timebarrier, powerbarrier;
			for(int i = 1;i <= q;i++){
				timebarrier = upper_bound(x + 1, x + n + 1, qu[i].y + qu[i].r) - x - 1;
				powerbarrier = upper_bound(con + 1, con + n + 1, qu[i].b) - con - 1;
				printf("%lld", qu[i].b + s[min(timebarrier, powerbarrier)]);
				if(i != q)printf(" ");
			}
		}else if(C >= 10 && C <= 12){
			bool facing; // 1 for right, 0 for left
			for(int i = 1;i <= q;i++){
				facing = 1;
				topl = upper_bound(x + 1, x + n + 1, qu[i].y) - x - 1;
				topr = upper_bound(x + 1, x + n + 1, qu[i].y) - x;
				while(qu[i].r >= 0 && qu[i].b < op){
//					printf("facing %d, %d seconds left, power = %d\n", facing, qu[i].r, qu[i].b);
					if(p[topr] > qu[i].b && p[topl] > qu[i].b)break;
					if(facing){
						while(topr <= n && qu[i].r >= 0 && qu[i].b < op){
//							printf("about to face monster %d\n", stkr[topr]);
							qu[i].r -= myabs(x[topr] - qu[i].y);
							qu[i].y = x[topr];
							if(qu[i].r < 0 || qu[i].b < p[topr])break;
							qu[i].b += p[topr];
							topr++;
						}
						if(topr > n)break;
						if(qu[i].b >= op)break;
					}else{
						while(topl && qu[i].r >= 0 && qu[i].b < op){
//							printf("about to face monster %d\n", stkl[topl]);
							qu[i].r -= myabs(x[topl] - qu[i].y);
							qu[i].y = x[topl];
							if(qu[i].r < 0 || qu[i].b < p[topl])break;
							qu[i].b += p[topl];
							topl--;
						}
						if(!topl)break;
						if(qu[i].b >= op)break;
					}
					facing = !facing;
				}
				if(qu[i].r >= 0 && qu[i].b >= op){
					if(facing && topr){
						int timebarrier = upper_bound(x + 1, x + n + 1, qu[i].y + qu[i].r) - x - 1;
						qu[i].b += s[timebarrier] - s[topr - 1];
					}
					if(!facing && topl){
						int timebarrier = lower_bound(x + 1, x + n + 1, qu[i].y - qu[i].r) - x;
						qu[i].b += s[topl] - s[timebarrier - 1];
					}
				}
				printf("%lld", qu[i].b);
				if(i != q)printf(" ");
			}
		}else{
			bool facing; // 1 for right, 0 for left
			for(int i = 1;i <= q;i++){
				facing = 1;
				topl = topr = 0;
				for(int j = 1;j <= n;j++){
					if(x[j] < qu[i].y){
						stkl[++topl] = j;
					}else{
						break;
					}
				}
				for(int j = n;j >= 1;j--){
					if(x[j] > qu[i].y){
						stkr[++topr] = j;
					}else{
						break;
					}
				}
				while(qu[i].r >= 0){
//					printf("facing %d, %d seconds left, power = %d\n", facing, qu[i].r, qu[i].b);
					if(p[stkr[topr]] > qu[i].b && p[stkl[topl]] > qu[i].b)break;
					if(facing){
						while(topr && qu[i].r >= 0){
//							printf("about to face monster %d\n", stkr[topr]);
							qu[i].r -= myabs(x[stkr[topr]] - qu[i].y);
							qu[i].y = x[stkr[topr]];
							if(qu[i].r < 0 || qu[i].b < p[stkr[topr]])break;
							qu[i].b += p[stkr[topr]];
							topr--;
						}
						if(!topr)break;
					}else{
						while(topl && qu[i].r >= 0){
//							printf("about to face monster %d\n", stkl[topl]);
							qu[i].r -= myabs(x[stkl[topl]] - qu[i].y);
							qu[i].y = x[stkl[topl]];
							if(qu[i].r < 0 || qu[i].b < p[stkl[topl]])break;
							qu[i].b += p[stkl[topl]];
							topl--;
						}
						if(!topl)break;
					}
					facing = !facing;
				}
				printf("%lld", qu[i].b);
				if(i != q)printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}
