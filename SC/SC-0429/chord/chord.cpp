#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,ans;
ll gcd(ll x,ll y){
	ll L=x,M=y,R=x%y;
	while(R) L=M,M=R,R=L%M;
	return x/M*y;
}
ll slv(ll x,ll y){
	ll mn=gcd(x,y);
	for(ll i=1;i<=y-x;i++) mn=min(mn,gcd(x+i,y+i));
	return mn;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		ll L=min(a,b),R=max(a,b);
		if(R%L==0) ans=R;
		else if(L*2>R) ans=slv(L,R);
		else{
			long long t=1,x,y,z=R/L;
			while(L*z<R){
				t=1;
				while((L+t*2)*z<=(R+t*2)) t*=2;
				L+=t,R+=t,z=R/L;
			}
			x=L,y=R;
			for(int i=0;i<=y-x;i++)
				if((y+i)%(x+i)==0){
					ans=y+i;
					break;
				}
		}
		printf("%lld\n",ans);
	}
	return 0;
}