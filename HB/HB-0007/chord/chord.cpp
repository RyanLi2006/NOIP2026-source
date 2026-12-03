#include<bits/stdc++.h>
using namespace std;
inline int my_gcd(int a,int b) {
	if(!b)return a;return my_gcd(b,a%b);
}
inline long long my_lcm(int a,int b) {
	return 1ll*a*b/my_gcd(a,b);
}
inline long long solve(int a,int b,int d) {
	int del=(d-a%d)%d;return my_lcm(a+del,b+del);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;scanf("%*d %d",&T);
	for(;T--;) {
		int a,b;scanf("%d %d",&a,&b);
		if(a==b){printf("%d\n",a);continue;}
		if(a>b)swap(a,b);//a<b
		int t=b-a;long long ans=my_lcm(a,b);
		for(int i=1;i*i<=t;i++)
			if(t%i==0) {
				ans=min(ans,solve(a,b,i));
				ans=min(ans,solve(a,b,t/i));
			}
		printf("%lld\n",ans);
	}
	return 0;
}
