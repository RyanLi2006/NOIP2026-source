#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const ll inf=1e18;
void chkmin(ll &x,ll y){ if(x>y) x=y; }
ll a,b;
ll calc(ll d){
	ll x=(a+d-1)/d*d,y=(b+d-1)/d*d;
	return x-a==y-b?x*y/__gcd(x,y):inf;
}
void Mutsumi(){
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return ;
	}
	ll d=b-a,i=1,res=a*b/__gcd(a,b);
	for(;i*i<d;i++)
		if(d%i==0){
			chkmin(res,calc(i));
			chkmin(res,calc(d/i));
		}
	if(i*i==d) chkmin(res,calc(i));
	printf("%lld\n",res);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,T=1; scanf("%d%d",&c,&T);
	while(T--) Mutsumi();
	return 0;
}
