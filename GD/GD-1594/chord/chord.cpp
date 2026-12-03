#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=b-a;i++){
			if((b-a)%i==0) ans=min(ans,min(((a/i+1)*i)*((a/i+1)*i+b-a)/__gcd((a/i+1)*i,(a/i+1)*i+b-a),((a/((b-a)/i)+1)*((b-a)/i))*((a/((b-a)/i)+1)*((b-a)/i)+b-a)/__gcd((a/((b-a)/i)+1)*((b-a)/i),(a/((b-a)/i)+1)*((b-a)/i)+b-a)));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
