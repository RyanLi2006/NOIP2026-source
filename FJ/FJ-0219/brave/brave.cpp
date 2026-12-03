#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int maxn = 5e5 + 1;
#define one first
#define two second

int n, q;
ll a[maxn], x[maxn];
ll qzh[maxn], d[maxn];

ll st[20][maxn];
void stinit(){
	for(int i = 1; i <= n; i++) st[0][i] = d[i];
	for(int j = 1; (1<<j) <= n; j++)
		for(int i = 1; i + (1<<j) - 1 <= n; i++)
			st[j][i] = max(st[j - 1][i], st[j - 1][i + (1<<(j-1))]);
}
ll query(int x, int y){
	int size = __lg(y - x + 1);
	return max(st[size][x], st[size][y - (1<<size) + 1]);
}

int func(int x, ll y, bool t){//从第x个魔物所在位置开始，攻击力为y，一次性向左(t=0)/右(t=1)走能走多远，x都打不过输出-1 
	if(y < a[x]) return -1;
	int ret = (t ? n : 1);
	if(t){
		for(int i = __lg(n - x + 1); i >= 0; i--){
			if(ret <= (1<<i) || ret < x) continue;
			if(y - qzh[x - 1] < query(x, ret - (1<<i))) ret -= (1<<i);
		}
	}else{
		for(int i = __lg(x); i >= 0; i--){
			if(ret + (1<<i) > x || ret > x) continue;
			if(y - qzh[x - 1] < query(ret + (1<<i), x)) ret += (1<<i);
		}
	}return ret + (t ? -1 : 1);
}

int main(){
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	int c, t; scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		qzh[0] = 0;
		for(int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
			qzh[i] = a[i] + qzh[i - 1];
			d[i] = a[i] - qzh[i - 1];
		}stinit();
		for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
		for(ll _ = 1, b, y, r, tmp, ansl, ansr; _ <= q; _++){
			scanf("%lld%lld%lld", &b, &y, &r);
			tmp = lower_bound(x + 1, x + n + 1, y) - x;
			if(b < a[tmp]){
				if(tmp == 1 || (tmp > 1 && b < a[tmp - 1])){printf("%lld ", b); continue;}
				r -= (x[tmp] - y);
				if(r < 0){printf("%lld ", b); continue;}
				ansr = x[tmp];
				tmp = func(ansr, b, 0);
				if(tmp != -1){
					if(r < ansr - x[tmp]) tmp = upper_bound(x + 1, x + n + 1, ansr - r) - x;
					ansl = tmp; r -= x[ansr] - x[tmp];
					if((ansl == 1 && b + qzh[ansr] - qzh[ansl - 1] >= a[1] && r > 0) || r <= 0){printf("%lld ", b + qzh[ansr] - qzh[ansl - 1]); continue;}
				}
			}else{
				r -= (x[tmp] - y);
				if(r < 0){printf("%lld ", b); continue;}
				if(!r){printf("%lld ", (b < a[tmp] ? b : b + a[tmp])); continue;}
				ansl = ansr = tmp;
			}int lstansr = 0, lstansl = 0;
			while(1){
				tmp = func(ansl, b + qzh[ansr] - qzh[ansl - 1], 1);
				if(tmp != -1){
					if(r < x[tmp] - ansl) tmp = upper_bound(x + 1, x + n + 1, ansl + r) - x - 1;
					ansr = tmp; r -= x[tmp] - x[ansl];
					if(ansr == n && b + qzh[ansr] - qzh[ansl - 1] >= a[n] && r > 0) break;
					if(r <= 0) break;
				}
				tmp = func(ansr, b + qzh[ansr] - qzh[ansl - 1], 0);
				if(tmp != -1){
					if(r < ansr - x[tmp]) tmp = upper_bound(x + 1, x + n + 1, ansr - r) - x;
					ansl = tmp; r -= x[ansr] - x[tmp];
					if(ansl == 1 && b + qzh[ansr] - qzh[ansl - 1] >= a[1] && r > 0) break;
					if(r <= 0) break;
				}
				if(lstansr == ansr && lstansl == ansl) break;
				lstansr = ansr; lstansl = ansl;
			}printf("%lld ", b + qzh[ansr] - qzh[ansl - 1]);
		}printf("\n");
	}return 0;
}
