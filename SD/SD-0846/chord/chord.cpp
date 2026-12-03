#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e6 + 5;
typedef pair<int,int> pii;
int c,t,a,b,cnt,sum;
pii p[N];
inline void DFS(int u,int num){
	if(u > cnt) {
		int x = ((a + num - 1) / num) * num - a;
		sum = min(sum,
		(a + 0ll + x) * 1ll / num * (b + 0ll + x));
		return;
	}
	int v = p[u].first,r = 1;
	int k = p[u].second;
//	cout << v << " " << k << "\n";
	DFS(u + 1,num);
	for(int i = 1;i <= k;i ++) {
		r *= v;
		DFS(u + 1,num * r);
	}
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t --){
		scanf("%lld%lld",&a,&b);
		if(a < b) swap(a,b);
		int g = __gcd(a,b);
		int c = (a - b);
		sum = a * b / g;
		if(!c) {
			printf("%lld\n",sum);
			continue;
		} 
		cnt = 0;
		for(int i = 2;i * i <= c;i ++) {
			if(!(c % i)){
				int tmp = 0;
				while(!(c % i)) {
					c /= i;
					++tmp;	
				}
				p[++cnt] = {i,tmp};
			}
		}
		if(c != 1ll) p[++cnt] = {c,1ll};
		DFS(1ll,1ll);
	//	puts("OK"); 
		printf("%lld\n",sum);
	}
	return 0;
}
