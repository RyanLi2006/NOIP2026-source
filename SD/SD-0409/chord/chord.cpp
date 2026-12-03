#include<bits/stdc++.h>
#define ll long long
ll f1(ll a,ll b){
	return a*b/std::__gcd(a,b);
}
int c,t;
ll a,b,d,d1,x1,m;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)std::swap(a,b);
		d=b-a;
		if(b%a){
			d1=(d-a%d)%d;
			m=(b+d1)/(a+d1);
			for(ll n=(b+1)/(a+1);n>m;--n){
				if((b-n*a)%(n-1)==0){
					x1=(b-n*a)/(n-1);
					break;
				}
			}
			printf("%lld\n",std::min(f1(a+x1,b+x1),f1(a+d1,b+d1)));
		}
		else{
			printf("%lld\n",b);
		}
	}
	return 0;
}
