#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll c,t,a,b,minnow=LONG_LONG_MAX;


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%lld%lld",&c,&t);
	for (int i=1;i<=t;i++){
		scanf("%lld%lld",&a,&b);
		if (a>b)swap(a,b);
		if (b-a==1){
			printf("%lld\n",a*b);
			continue;
		}
		if (b==a){
			printf("%lld\n",a);
			continue;
		}
		if (b>6000000){
			ll dt=b-a,minn=LONG_LONG_MAX;
			for (ll m=1;m*m<=dt;m++){
				if (dt%m==0){
					ll k=a/m+1;
					if (a%m==0)k--;
					minn=min(minn,m*k*k+dt*k);
				}
			}for (ll s=1;s*s<=dt;s++){
				if (dt%s==0){
					ll m=dt/s;
					ll k=a/m+1;
					if (a%m==0)k--;
					minn=min(minn,m*k*k+dt*k);
				}
			}
			printf("%lld\n",minn);
			continue;
		}
		minnow=(a*b)/__gcd(a,b);
		for (;;){
			a++;b++;
			if (b>minnow)break;
			minnow=min(minnow,(a*b)/__gcd(a,b));
		}
		printf("%lld\n",minnow);
	}
	return 0;
}