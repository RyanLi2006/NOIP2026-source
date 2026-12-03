#include<bits/stdc++.h>
using namespace std;

int c, t;
int n, q;
const int N=5e5+7;
long long a[N];
long long ad[N]; // 战斗力前缀和 
long long x[N];
long long xs[N]; // 坐标差分


long long walk(long long b, int l, int r, long long tt, bool md){
//	cout << "l " << l << " r " << r << ' ' << tt << ' ' << t <<endl; 
	if(tt<0){
		
//		cout << "kksk " << ad[r-1] - ad[l] + b << ' ' << ad[r] - ad[l-1] + b << ' ' << l << ' ' << r << endl;
		if(!md){
			if(tt+xs[r]==0) return ad[r] - ad[l] + b;
			return ad[r-1]-ad[l]+b;
		}else{
			if(tt+xs[l+2]==0) return ad[r] - ad[l] + b;
			return ad[r] - ad[l+1] + b;
		}
		
	}
	if(r > n && !md){
		return ad[n]-ad[l]+b;
	}
	if(l < 1 && md){
		return ad[r]+b;
	}
	if(a[r+1] - ad[r] + ad[l] - b > 0 && a[l] - ad[r] + ad[l] - b > 0){
		return ad[r]-ad[l]+b;
	}
	if(!md){
		if(a[r+1] - ad[r] + ad[l] - b > 0) return walk(b, l, r, tt-x[r]+x[l-1], !md);
		return walk(b, l, r+1, tt-xs[r+1], md);
	}else{
		if(a[l] - ad[r] + ad[l] - b > 0) return walk(b, l, r, tt-x[r]+x[l-1], !md);
		return walk(b, l-1, r, tt-xs[l+1], md);
	}
}


long long solve(long long b, long long y, long long tt){
	auto sk = lower_bound(x+1, x+n+1, y)-x;
	int r = sk;
//	cout << sk << endl;
	if(r>n) return b;
	if(x[r]-y > tt){
		return b;
	}
	if(x[r]==y) return walk(b, r-1, r-1, tt-(x[r]-y), 0);
	return walk(b, r-1, r-1, tt-(x[r]-y), 0);
}


int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		ad[0] = 0;
		for(int i=1;i<=n;i++){
			scanf("%lld", a+i);
			ad[i] = ad[i-1]+a[i];
		}
		x[0] = 0;
		for(int i=1;i<=n;i++){
			scanf("%lld", x+i);
			xs[i] = x[i]-x[i-1];
		}
		for(int i=1;i<=q;i++){
			long long b, y, r;
			scanf("%lld%lld%lld", &b, &y, &r);
			printf("%lld ", solve(b, y, r));
		}
		printf("\n");
	}
	return 0;
}

/*

我们假设一开始我们有无限多的体力值
然后做倍增，每个点最多能到哪，然后限制是逐级增加的（可以进行二分） 
然后对于每次一旦限制不够就转变方向并重新二分(qnlogn)（还不如朴素算法） 
但是我们重审题目，发现我们可以直接维护最左端以及最右端点
然后直接合并块，过去的点不必二分，所以我们相当于在分段进行二分，综复杂度
是O(qlogn)已经足以通过。
但是我们发现二分过的左右端点还在二分，会重复，最差的情况也有可能被卡成
O(qnlogn)，我们需要更高效的算法
 

*/ 
