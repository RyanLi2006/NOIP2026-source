#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll LEN = 5e5+10;
ll C, T, N, Q, B, Y, R, A[LEN], X[LEN], moveL[LEN], moveR[LEN];
void once(){
	scanf("%lld %lld %lld", &B, &Y, &R);
	for(ll i = 0; i < N; i++){
		moveL[i] = i-1;
		moveR[i] = i+1;
	}
	ll l = -1, r = N;
	while(l+1 < r){
		ll mid = (l+r)/2;
		if(X[mid] >= Y) r = mid;
		else l = mid;
	}
	ll ct = X[r]-Y, p = r;
	bool dir = true, flag = false;
	while(ct<=R && p>=0 && p<N){
		if(B >= A[p]){
			B+=A[p];
			moveL[moveR[p]] = moveL[p];
			moveR[moveL[p]] = moveR[p];
			flag = false;
		}
		else{
			if(flag) break;
			dir = !dir;
			flag = true;
		}
		if(dir == true){
			ct += X[moveR[p]]-X[p];
			p = moveR[p];
		}
		else{
			ct += X[p]-X[moveL[p]];
			p = moveL[p];
		}
	}
	printf("%lld ", B);
}
void solve(){
	scanf("%lld %lld", &N, &Q);
	for(ll i = 0; i < N; i++)
		scanf("%lld", &A[i]);
	for(ll i = 0; i < N; i++)
		scanf("%lld", &X[i]);
	for(ll i = 0; i < Q; i++)
		once();
	printf("\n");
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &C, &T);
	for(ll i = 0; i < T; i++)
		solve();
	return 0;
}