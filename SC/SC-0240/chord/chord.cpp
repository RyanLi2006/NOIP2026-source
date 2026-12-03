#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll x,ll y){
	if(y==0) return x;
	else return gcd(y,x%y);
}
bool judge(int x){
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0) return false;
	}
	return true;
}
int a,b;
void work(){
	scanf("%d %d",&a,&b);
	if(a<b) swap(a,b);
	if(a==b || a%b==0 || b==1) printf("%d\n",a);
	else if(a-b==1) printf("%lld\n",1ll*a*b);
	else if(judge(a-b)) printf("%lld\n",1ll*2*(a-b));
	else{
		ll ans=1e18+10;
		for(int i=0;i<=a-b;i++){
			ans=min(ans,1ll*(a+i)*(b+i)/gcd(1ll*(a+i),1ll*(b+i)));
		}
		printf("%lld\n",ans);
	}
}
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--) work();
	return 0;
}