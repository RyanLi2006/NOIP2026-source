#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int N = 5e5 + 10; 

int c, T;
int n, q;
ll a[N], x[N];
ll pre[N], mx[N];
ll b, y, r;
bool vis[N];

bool subA(int c){
	return (c == 1 || c == 2 ||	(c >= 4 && c <= 6));
}

bool subB(int c){
	return (c == 3 || (c >= 10 && c <= 12));
}

bool subC(int c){
	return (c >= 15 && c <= 17);
}

bool subD(int c){
	return (c >= 18 && c <= 19);
}

int binary_search(ll a){//找到第一个>a的 
	int res = n + 1;
	int l = 1, r = n;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(x[mid] > a){
			res = mid;
			r = mid - 1;
		}else
			l = mid + 1;
	}
	return res;
}

int Binary_Search(ll b, int n){
	int res = 0;
	int l = 1, r = n;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(mx[mid] <= b){
			l = mid + 1;
			res = mid;
		}else
			r = mid - 1;
	}
	return res; 
}

void work(){
	scanf("%d%d", &n, &q);
	for(int i = 1;i <= n;i++){
		scanf("%lld", &a[i]);
	}
	for(int i = 1;i <= n;i++){
		scanf("%lld", &x[i]);
	}
	for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i], mx[i] = max((a[i] > pre[i - 1] ? a[i] - pre[i - 1] : 0), mx[i - 1]);
	while(q--){
		scanf("%lld%lld%lld", &b, &y, &r);
		int now = binary_search(y), f = 1;//f=1/-1表示方向  
		if(now == n + 1){
			printf("%lld ", b);
			continue;
		}
		if(subC(c)){
			int R = binary_search(y + r) - 1;
			if(R == 0){
				printf("%lld ", b);
				continue;
			}
			int k = Binary_Search(b, R);
			printf("%lld ", b + pre[k]);
		}else{//subA
			for(int i = 1;i <= n;i++) vis[i] = 0;
			while(now != n + 1 && now != 0 && r >= 0){
				ll distance = (f == 1 ? now - y : y - now);
				if(r < distance){
					r = 0;
					break;
				}
				r -= distance;
				y = now;
				if(!vis[now]){
					if(b >= a[now]){
						b += a[now];
						vis[now] = 1;
					}else{
						f *= -1;
						if(f == 1){
							int l = now + 1, r = n;
							int kk = -1;
							while(l <= r){
								int mid = (l + r) >> 1;
								if(vis[mid] == 0){
									kk = mid;
									r = mid - 1;
								}else
									l = mid + 1;
							}
							if(kk != -1 && a[kk] > b){
//								break;
							}
						}else{
							int l = 1, r = now - 1;
							int kk = -1;
							while(l <= r){
								int mid = (l + r) >> 1;
								if(vis[mid] == 0){
									kk = mid;
									l = mid + 1;
								}else
									r = mid - 1;
							}
							if(kk != -1 && a[kk] > b){
//								break;
							}
						}
					}
				}
				now += f;
			}
			printf("%lld ", b); 
		}
	}
	printf("\n");
}

/*
	打了1hour好像就20分？ 
*/

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		work();
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
/*
15 2
5 2
2 4 3 1 6
1 3 8 9 12
3 0 4
1 -1 5
5 2
2 4 3 1 6
1 3 8 9 12
3 0 4
1 -1 5
*/

