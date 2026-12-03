#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
using namespace std;

typedef long long lld;
const int maxn = 5e5 + 5;
int c, t, n, q;
lld y, r, b;
lld a[maxn], x[maxn];
vector<lld> vec;
bool dead[maxn];

void del(lld i){
	auto ret = lower_bound(vec.begin(), vec.end(), i);
	vec.erase(ret);
}

int getid(lld i){
	int ret = lower_bound(x+1, x+1+n, i) - x;
	return ret <= n ? ret : -1;
}

bool looping(lld i, lld b){
	auto l = upper_bound(vec.begin(), vec.end(), i) - 1;
	auto r = upper_bound(vec.begin(), vec.end(), i);
	if(r == vec.end()) return 0;
	int la = a[getid(*l)], ra = a[getid(*r)];
	return b < la && b < ra;
}

int getsucc(lld i){
	int ret, last = 0;
	ret = upper_bound(x+1, x+1+n, i) - x;
	last = ret;
	while(dead[ret]) ret++;
	return ret <= n ? ret : -1;
}

int getpred(lld i){
	int ret;
	ret = lower_bound(x+1, x+1+n, i) - x - 1;
	while(dead[ret]) ret--;
	return ret;
}

lld solve(lld b, lld y, lld r){
	memset(dead, 0, sizeof(dead));
	int d = 1;
	while(r > 0){
		if(looping(y, b)) break;
		int nxt;
		if(d == 1) nxt = getsucc(y);
		else nxt = getpred(y);
		if(nxt == -1) break;
		lld targ = x[nxt];
		lld dist = min(r, abs(targ-y));
		y += d * dist;
		if(y < x[nxt]) break;
		if(a[nxt] <= b){
			dead[nxt] = 1;
			b += a[nxt];
			del(x[nxt]);
		}else{
			d *= -1;
		}
		r -= dist;
	}
	return b;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		vec.clear();
		for(int i = 1; i <= n; i++) scanf("%lld", a+i);
		for(int i = 1; i <= n; i++){
			scanf("%lld", x+i);
			vec.push_back(x[i]);
		}
		for(int i = 1; i <= q; i++){
			scanf("%lld%lld%lld", &b, &y, &r);
			printf("%lld ", solve(b, y, r));
		}
		printf("\n");
	}
	return 0;
} 
