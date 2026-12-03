#include <bits/stdc++.h> 
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define ROF(i,r,l) for(int i=(r);i>=(l);--i)
#define fir first
#define sec second
#define pii pair<int,int>
#define ll long long
using namespace std;

namespace mycode{

ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}

int a,b;

ll calc(ll d){
	ll x=(-b%d+d)%d;
//	printf("%d,%d:%lld\n",d,x,(a+x)*(b+x)/d);
	return (a+x)*(b+x)/d;
}

void work(){
	scanf("%d%d",&a,&b);
	if(a<b) swap(a,b);
	int m=abs(a-b);
//	printf("[%d]\n",m);
	ll ans=(ll)a*b/gcd(a,b);
	FOR(i,1,sqrt(m)){
		if(m%i!=0) continue;
		ans=min(ans,calc(i));
		ans=min(ans,calc(m/i));
	}
	printf("%lld\n",ans);
}

void main(){
	int c,T;scanf("%d%d",&c,&T);
	while(T--) work();
}

}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	mycode::main();
	return 0;
}
