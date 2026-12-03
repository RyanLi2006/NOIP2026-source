#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,a,b;
int c;
ll f(ll x,ll y){
	if(y%x==0){
		return x;
	}
	else if(x%y==0){
		return y;
	}
	else if(x>y){
		return f(y,x%y);
	}
	else{
		return f(y%x,x);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(abs(a-b)>=min(a,b)){
			ll x=abs(a-b);
			ll cnt=1;
			for(int i=1;x/i>=min(a,b);++i){
				if(x%i==0){
					cnt=i;
				}
			} 
			printf("%lld\n",max(a,b)+x/cnt-min(a,b));
			continue;
		}
		ll minn=a*b/f(a,b);
		for(ll i=0;i<=abs(a-b);++i){
			minn=min(minn,(a+i)*(b+i)/f(a+i,b+i));
			if((a+i)%(b+i)==0||(b+i)%(a+i)==0){
				break;
			}
		}
		printf("%lld\n",minn);
	}
	return 0;
}