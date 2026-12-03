#include<bits/stdc++.h>
using ll=long long;
using namespace std;
ll G(ll a,ll b){
	if(b==0)
		return a;
	return G(b,a%b);
}
ll t,id;
ll a,b,c,ans;
void S(ll h){
	ll x=(h-b%h)%h;
	ans=min(ans,(a+x)/G(a+x,b+x)*(b+x));
	return ;
}
int main(){
	freopen("chord6.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&id,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)
			swap(a,b);
		ans=a/G(a,b)*b;
		c=a-b;
		for(int i=1;i*i<=c;i++)
			if(c%i==0){
				S(i);
				S(c/i);}
		printf("%lld\n",ans);
	}
	return 0;
}
