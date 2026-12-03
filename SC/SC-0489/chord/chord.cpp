#include<bits/stdc++.h>
#define fre(a) freopen(a".in","r",stdin),freopen(a".out","w",stdout)
using namespace std;
typedef long long ll;
const int N=1e9+100;
ll ans,a,b,c,d,e;
void solve(int i){
	if(a%i!=0)d=a+i-(a%i);
	else d=a;
	if(b%i!=0)e=b+i-(b%i);
	else e=b;
	ans=min(ans,d/i*e);
}
int main(){
	fre("chord");
	int _;scanf("%*d %d",&_);
	while(_--){
		scanf("%lld %lld",&a,&b),ans=a/__gcd(a,b)*b;
		c=abs(a-b);
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			solve(i),solve(c/i);
		}
		printf("%lld\n",ans);
	}
}