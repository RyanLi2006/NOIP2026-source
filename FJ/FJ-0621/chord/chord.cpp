#include<cstdio>
#include<cmath>
#include<algorithm>
#include<utility>
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
typedef long long ll;
using namespace std;

int c,T;
int a,b;
ll ans;

ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}

ll lcm(ll a,ll b){
	return (ll)a/gcd(a,b)*b;
}

void calc(ll g){
	ll d=g-(a%g);
	ans=min(ans,lcm(d+a,d+b));
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		int c=b-a;
		ans=lcm(a,b);
		for(ll i=1;i<=sqrt(c);++i){
			if(!(c%i==0))continue;
			ll g_1=i,g_2=c/i;
			if(g_1==g_2){
				calc(g_1); 
			}else{
				calc(g_1); 
				calc(g_2); 
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
