#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
inline int lcm(int a,int b){
	long long x=a*b;
	return x/__gcd(a,b);
}
void solve(int a,int b){
	int ans=1e18;
	for(int i=0;i<=a+b;i++){
		ans=min(ans,lcm(a+i,b+i));
		if((b+i)%(a+i)==0) break;
	}
	printf("%lld\n",ans);
}
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a+b<=1e4){
			solve(a,b);
			continue;
		}
		int ans=lcm(a,b);
		if(b<a) swap(a,b);
		int x=b-a;
		while((x/2)>a) x/=2;
		if(x>a)
		ans=min(ans,x-a+b);
		printf("%lld\n",ans);
	}
	return 0;
}