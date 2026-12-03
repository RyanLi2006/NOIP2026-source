#include<bits/stdc++.h>

using namespace std;

int c, t;
long long a, b;

long long gcdd(long long a, long long b){
	if(b==0) return a;
	return gcdd(b, a%b);
}

long long solve(long long st){
	long long sg = a%st;
	sg = st-sg;
	return (a+sg)/gcdd(a+sg, b+sg)*(b+sg);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		long long gd = gcdd(a, b);
		long long ks = max(a, b)-min(a, b);
		ks = ks/gd;
		//现在的ks可以质因数分解
		//我们要最小化lcm(a+x, b+x)
		//显然x对gcd有贡献，所以我们枚举所有对gcd有贡献的x
		//即ks的各个因数显然都可以构成一个x
		//若是多个质因数联合那么对gcd的贡献也就越大
		//但是对于lcm可能不一定最小化
		//因为lcm还要看a, b的乘积 
		//lcm = (a+x)(b+x)/gcd(a+x, b+x);
		if(ks==0){
			printf("%lld\n", a);
			continue;
		}
		if(ks==1){
			printf("%lld\n", a/gd*b);
			continue;
		}
		long long ans = a/gd*b;
		a = a/gd;
		b = b/gd;
		for(long long i=1;i*i<=ks;i++){
			if(ks%i==0){
				ans = min(solve(i)*gd, ans);
				ans = min(solve(ks/i)*gd, ans);
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}
