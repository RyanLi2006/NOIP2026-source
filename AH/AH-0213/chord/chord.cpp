#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
int gcd(int x,int y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
long long gbs(int x,int y){
	return 1ll*x*y/gcd(x,y);
}
bool isprime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return false;
	}
	return true;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		if(b-a==1){
			printf("%lld\n",1ll*a*b);
			continue;
		}
		if(isprime(b-a)){
			printf("%lld\n",b+(b-a)-a);
			continue;
		}
		int cnt=0;
		ans=9e18;
		while(1){
			ans=min(ans,gbs(a,b));
			if(b%a==0){
				printf("%lld\n",b);
				break;
			}
			if(cnt>=b-a)
			{
				printf("%lld\n",ans);
				break;
			}
			a++;
			b++;
			cnt++;
		}
	}
    return 0;
}
