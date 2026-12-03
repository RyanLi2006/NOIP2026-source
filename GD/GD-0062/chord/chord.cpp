#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b,zd,ans;
int gcd(int a,int b){if(b==0) return a;return gcd(b,a%b);}
signed main(){
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){printf("%lld\n",a);continue;}
		if(a<b) swap(a,b);
		zd=a-b,ans=a*b/gcd(a,b);
		for(int i=1,x;i*i<=zd;i++){
			if(zd%i==0){
				x=(i-b%i)%i;ans=min(ans,(a+x)*((b+x)/i));
				i=zd/i;
				x=(i-b%i)%i;ans=min(ans,(a+x)*((b+x)/i));
				i=zd/i;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}//fc D:\GD-0062\chord\chord6.ans D:\GD-0062\chord\chord.out
