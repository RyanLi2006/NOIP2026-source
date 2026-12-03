#include<bits/stdc++.h>
#define ll long long
using namespace std;
int gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cc,t;
	scanf("%d%d",&cc,&t);
	while(t--){
		int a,b;
		scanf("%d%d",&a,&b);
		if(a<b)swap(a,b);
		int c=a-b;
		if(c==0){
			printf("%d\n",a);
			continue;
		}
		ll ans=1ll*a*b/gcd(a,b);
		if(cc<=15){
			for(int i=1;i<=c;++i){
				if(c%i)continue;
				int k=b/i;
				if(k*i<b)k++;
				ll bb=k*i,aa=bb+c;
				ans=min(ans,aa*bb/gcd(aa,bb));
			}
		}
		else if(cc<=18){
			int k=b/c;
			if(k*c<b)k++;
			ll bb=k*c,aa=bb+c;
			ans=min(ans,aa*bb/gcd(aa,bb));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
