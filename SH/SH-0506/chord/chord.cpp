#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll n,m;
ll gcd(ll x,ll y){
	return x%y?gcd(y,x%y):y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		if(n==m){
			printf("%lld\n",n);
			continue;
		}
		if(n>m)swap(n,m);
		ll x=m-n;
		if(n<x){
			ll y=x;
			for(ll i=1;i*i<=x;i++)
				if(x%i==0){
					if(i>=n)y=min(y,i);
					if(x/i>=n)y=min(y,x/i);
				}
			printf("%lld\n",x+y);
		}else{
			n=(ll)(n+x-1)/x;
			m=(ll)(m+x-1)/x;
			printf("%lld\n",n*m*x);
		}
	}
	return 0;
}
