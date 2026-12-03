#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
int gcd(ll x,ll y){
	if(y>0)return gcd(y,x%y);
	else return x;
}

bool check(ll x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
		ll a,b;
		long long m;
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		int x=a-b,y=gcd(a,b);
		if(x==1)m=a*b;
		else if(y==b)m=a;
		else{
			if(check(x)){
				if(a%2==0&&b%2==0&&x==2){
					m=a*b/2;
				}else{
					if(x>b){
						int k=x-b;
						b=x;
						a=a+k;
						m=a*b/gcd(a,b);
					}else{
						int k=b/x+1;
						int g=x*k-b;
						b=x*k;
						a=a+g;
						m=a*b/gcd(a,b);
					}
				}
			}else{
				if(x>b){
					int k=x/b;
					int g=x/k-b;
					b=x/k;
					a=a+g;
					m=a*b/gcd(a,b);
				}else{
					int k=b/x+1;
					int g=x*k-b;
					b=x*k;
					a=a+g;
					m=a*b/gcd(a,b);
				}
			}
		}
		printf("%lld\n",m);
	}
    return 0;
}
