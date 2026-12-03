#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll T,a,b,ans;
void work(){
	scanf("%lld%lld",&a,&b); ans=INF;
	if(a==b) { printf("%lld\n",a); return ; }
	int tmp=a>b? a-b:b-a;
	for(int i=1;i*i<=tmp;++i){
		if(tmp%i!=0) continue;
		ll x=(b+i-1)/i; x*=i; x-=b;
		ans=min(ans,(long long)(a+x)*(b+x)/i);
		if(tmp/i!=i){
			int j=tmp/i;
			x=(b+j-1)/j; x*=j; x-=b;
			ans=min(ans,(long long)(a+x)*(b+x)/j);
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%*d%lld",&T);
	while(T--) work();
	return 0;
}