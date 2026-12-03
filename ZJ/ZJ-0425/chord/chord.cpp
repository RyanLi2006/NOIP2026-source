#include<bits/stdc++.h>
using namespace std;
int c, t;
int a, b, d, e;
long long ans;

int gcd(int x1, int x2){
	if(x2==0) return x1;
	return gcd(x2, x1%x2);
}

long long lcm(int x1, int x2){
	return x1/gcd(x1, x2)*x2;
}

void upd(int x){
	long long temp=lcm(a+x, b+x);
	if(temp<ans) ans=temp;
	return;
}

void solve(){
	scanf("%d%d", &a, &b);
	if(a>b) swap(a, b);
	if(a==b){
		printf("%d\n", b);
		return;
	}
	if(a*2>=b){
		d=b-a, e=(a/d*d==a)?a/d-1:a/d;
		ans=(long long)(e+1)*(e+2)*d;
	}else{
		d=b-a, ans=9e18;
		for(int i=1; i*i<=d; i++){
			if(d%i==0){
				if(i>=a) upd(i-a);
				if(d/i<a) break;
				upd(d/i-a);
			}
		}
	}
	printf("%lld\n", ans);
	return;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--) solve();
	return 0;
}