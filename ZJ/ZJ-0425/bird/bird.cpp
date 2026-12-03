//12:20 final 40min
#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c, t;
int n, p;
int a[5007];
long long ans;

long long qp(long long base, int exp){
	long long res=1;
	while(exp){
		if(exp%2==1){
			res=res*base%mod;
		}
		base=base*base%mod;
		exp/=2;
	}
	return res;
}

void solve(){
	ans=0;
	scanf("%d%d", &n, &p);
	for(int i=1; i<=n; i++){
		scanf("%d", &a[i]);
	}
	
	/* uh oh that is 0 pts */
	
	printf("%lld\n", ans);
	return;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--) solve();
	return 0;
}