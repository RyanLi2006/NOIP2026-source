#include "bits/stdc++.h"
#define pii pair<int,int>
#define mkp make_pair
#define fir first
#define sec second
typedef long long ll1;
using namespace std;
ll1 a,b,Ans,c;
const ll1 inf=1e18;
void solve(ll1 g){
	ll1 x,y;
	y=(b+g-1)/g;
	x=y*g-b;
	Ans=min(Ans,(a+x)*(b+x)/g);
}
void work(){
	scanf("%lld%lld",&a,&b);
	if(a==b)return printf("%lld\n",a),void();
	Ans=a*b;
	if(a<b)swap(a,b);
	c=a-b;
	//求 gcd(a-b,b+x)
	//则对于每一个 gcd 取值求出最小的 x 即可。
	for(ll1 x=1;x*x<=c;x++)if(c%x==0){
		solve(x),solve(c/x);
	}
	printf("%lld\n",Ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int Tid,T;
	scanf("%d%d",&Tid,&T);
	while(T--){
		work();
	}
	return 0;
}
//又是根号。。。