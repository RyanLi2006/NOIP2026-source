#include<bits/stdc++.h>
#define int long long
using namespace std;
int const N=5e3+6,MOD=1e9+7;
int a[N];
int n;
int qpower(int a1,int n1){
	int anss=1;
	while(n1){
		if(n1%2)anss*=a1;
		anss%=MOD;
		a1=a1*a1;
		a1%=MOD;
		n1=n1/2;
	}
	return anss;
}
void solve(){
	
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		solve();
	}
	return 0;
}