#include<bits/stdc++.h>
using namespace std;
#define int long long
int cs,T,x,y,res;
void work(int k){
	int o=(x%k==0?x:x/k*k+k);
	res=min(res,o/__gcd(o,y+o-x)*(y+o-x));
}
main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&cs,&T);
	while(T--){
		scanf("%lld %lld",&x,&y);res=2e18;
		if(x==y){printf("%lld\n",x);continue;}
		if(x>y)swap(x,y);int d=y-x;
		for(int i=1;i*i<=d;i++)if(d%i==0){
			work(i),work(d/i);
		}
		printf("%lld\n",res);
	}
}