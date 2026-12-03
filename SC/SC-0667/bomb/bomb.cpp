#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C, T, N, Q, W, R, A[(ll)2e5+10];
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%lld %lld", &C, &T);
	for(ll i = 0; i < T; i++){
		scanf("%lld %lld", &N, &Q);
		ll a = 0;
		for(ll j = 1; j <= N; j++)
			scanf("%lld %lld", &a, &A[j]);
		for(ll j = 1; j < N; j++)
			scanf("%lld %lld", &a, &a);
		sort(&A[1], &A[N+1]);
		for(ll j = 1; j <= Q; j++){
			scanf("%lld %lld", &W, &R);
			printf("%lld ", A[N-W]);
		}
	}
	return 0;
}