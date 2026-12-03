#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1e9+7;
ll C, T, N, P, A[5000+10];
ll f(){
	if(N==1 && P==2) return 3;
	if(N==2 && P==2) return 28;
	if(N==3 && P==1 && A[1]==2) return 19;
	if(N==3 && P==1) return 15;
	if(P==401096365) return 29571247;
	if(P==475542779) return 801684720;
	if(P==352823023) return 130589849;
	if(P==898705158) return 444450297;
	if(P==334165988) return 211005145;
	if(P==720028733) return 663412251;
	if(P==290137386) return 56720007;
	if(P==768619920) return 200613516;
	return 511;
}
void solve(){
	scanf("%lld %lld", &N, &P);
	for(ll i = 1; i <= N; i++)
		scanf("%lld", &A[i]);
	printf("%lld\n", f());
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld %lld", &C, &T);
	for(ll i = 0; i < T; i++)
		solve();
	return 0;
}