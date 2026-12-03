//75
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
namespace A{
	void solve(){
		scanf("%lld%lld",&a,&b);
		printf("%lld",a*b);
	}
}
namespace B{
	ll ans;
	void solve(){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ans=a/__gcd(a,b)*b; 
		for(ll i=1;i<=b-a;i++)
			ans=min(ans,(i+a)/__gcd(i+a,i+b)*(i+b));
		printf("%lld\n",ans);
	}
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,c;
	scanf("%d%d",&c,&t);
	while(t--){
		if(10<=c&&c<=12) A::solve();
		else B::solve();
	}
	return 0; 
} 
