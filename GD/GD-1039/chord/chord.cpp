#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
int type,_;
ll a,b,ans;
void slv(ll d){
	ll k=(b+d-1)/d*d;
	ans=min(ans,k*(a+k-b)/d);
}
void solve(){
	scanf("%lld%lld",&a,&b);
	if(a<b)swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	ans=a*b;
	ll x=a-b;
	for(ll d=1;d*d<=x;++d)
		if(x%d==0){
			slv(d);
			slv(x/d);
		}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&type,&_);
	while(_--)solve();
	return 0;
}
