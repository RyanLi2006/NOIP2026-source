#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <string>
#include <algorithm>
#include <queue>
#include <time.h>
using namespace std;
long long n,m;

long long min(long long a,long long b){return (a<b?a:b);}

long long calc(long long c){
	long long d=m/c,a,b;
	if(d*c==m) return m/c*n;
	d++; b=d*c; a=b-m+n;
	return b/c*a;
}

void solve(){
	long long c,Min=2e+18,k;
	c=n-m; k=sqrt(c*1.0);
	for(int i=1;i<=k;i++){
		if(c%i!=0) continue;
		Min=min(Min,min(calc(i),calc(c/i)));
	}
	printf("%lld\n",Min);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while (T--){
		scanf("%lld%lld",&n,&m);
		if(n==m){printf("%lld\n",n);continue;}
		if(n<m) swap(n,m);
		solve();
	}
	return 0;
}
