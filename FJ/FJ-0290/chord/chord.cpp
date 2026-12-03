#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 1e18;
int C,t;

ll a,b,ans = 1e18;
ll gcd(ll x,ll y){
	if(y == 0)return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&C,&t);
	
	while(t--){
		
		scanf("%lld%lld",&a,&b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b)swap(a,b);
		
		
		if(b == 1){
			printf("%lld\n",a);
			continue;
		}else if(a%b == 0){
			printf("%lld\n",a);
			continue;
		}else if(a-b == 1){
			printf("%lld\n",a*b);
			continue;
		}
		
		
		ll c = a-b,x = 0;
		if(c%2 == 1){
			if(a%c == 0){
				x = a;	
			}else{
				x = c*(a/c+1);
			}
			ans = lcm(x,x-c);
			printf("%lld\n",ans);
		}else{
			if(b<=c/2){
				c/=2;
				if(a%c == 0){
					x = a;
					
				}else{
					x = c*(a/c+1);
				}
				ans = lcm(x,x-c*2);
				printf("%lld\n",ans);
				
				
			}else{
				if(a%c == 0){
					x = a;
					
				}else{
					x = c*(a/c+1);
				}
				ans = lcm(x,x-c);
				printf("%lld\n",ans);
			}
		}

	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
