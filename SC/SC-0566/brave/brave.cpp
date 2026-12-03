#include <bits/stdc++.h>
using namespace std;
const long long MAXN = 500050;
long long c,t,n,m,data1[MAXN],data2[MAXN],pos;
long long x,y,z;
bool f;
inline void solve();
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while (t --){
		solve();
	}
	return 0;
}
inline void solve(){
	scanf("%lld %lld",&n,&m);
	for (long long i = 1;i <= n;i ++){
		scanf("%lld ",&data1[i]);
	}
	for (long long i = 1;i <= n;i ++){
		scanf("%lld ",&data2[i]);
	}
	if (c >= 15 && c <= 17){
            
		return ;
	}
	for (long long i = 1;i <= m;i ++){
		cin >> x >> y >> z;
		pos = lower_bound(data2 + 1,data2 + 1 + n,y) - data2;
		if (pos > n){
			printf("%lld ",x);
			continue;
		}
		f = false;
		for (long long j = pos;j <= n;j ++){
			if (j == pos){
				z -= (data2[j] - y);
			} else {
				z -= (data2[j] - data2[j - 1]);
			}
			if (z >= 0){
				if (x >= data1[j]){
					x += data1[j];
				} else {
					f = true;
					z -= (data2[j] - y);
					break;
				}
			} else {
				break;
			}
		}
		if (!f){
			printf("%lld ",x);
			continue;
		}
		for (long long j = pos - 1;j >= 1;j --){
			if (j == pos - 1){
				z -= (y - data2[j]);
			} else {
				z -= (data2[j] - data2[j - 1]);
			}
			if (z >= 0){
				if (x >= data1[j]){
					x += data1[j];
				} else {
					f = true;
					break;
				}
			} else {
				break;
			}
		}
		printf("%lld ",x);
	}
	printf("\n");
	return ;
}
