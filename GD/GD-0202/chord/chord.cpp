#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int T,a,b,ans;
void chk(int g){
	int x=((a+g-1)/g)*g-a;
	ans=min(ans,(a+x)*(b+x)/g);
}
void solve(){
	scanf("%lld%lld",&a,&b); ans=inf;
	if(a>b) swap(a,b);
	if(a==b) return printf("%lld\n",a),void();
	int p=b-a;
	for(int i=1;i*i<=p;i++)
		if(p%i==0) chk(i),chk(p/i);
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%*lld%lld",&T);
	while(T--) solve();
	return 0; 
}
