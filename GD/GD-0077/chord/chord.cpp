#include <bits/stdc++.h>
using namespace std;
int n, m, i, j, k, A, B;
long long ans;
long long cal(int c){
	int x = (A+c-1)/c*c, y = (B+c-1)/c*c;
	return 1ll*x*y/c;
}
void work(){
	scanf("%d%d", &A, &B);
	if(A == B){
		printf("%d\n", A);
		return;
	}
	if(A > B) swap(A, B);
	for(ans=3e18, k=1; k*k<=B-A; k++){
		if((B-A)%k) continue;
		ans = min(ans, cal(k));
		ans = min(ans, cal((B-A)/k));
	}
	printf("%lld\n", ans);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T;
	scanf("%*d%d", &T);
	while(T--) work();
	return 0;
}
