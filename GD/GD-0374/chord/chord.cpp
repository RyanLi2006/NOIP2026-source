#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
ll gcd(ll a,ll b){
	return b?gcd(b,a%b):a;
}
void work(){
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	if(b-a==1){
		printf("%lld\n",a*b);
		return;
	}
	ll A=a,B=b;
	ll num=b-a;
	for(ll i=1;i*i<=num;i++)
		if(num%i==0){
			ll AA=((a-1)/i+1)*i;
			ll BB=b+AA-a;
			if(AA/gcd(AA,BB)*BB<A/gcd(A,B)*B){
				A=AA;
				B=BB;
			}
			AA=((a-1)/(num/i)+1)*(num/i);
			BB=b+AA-a;
			if(AA/gcd(AA,BB)*BB<A/gcd(A,B)*B){
				A=AA;
				B=BB;
			}
		}
	printf("%lld\n",A/gcd(A,B)*B);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)work();
	return 0;
}

