#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int zs(int x){
	for (int i=2;i<=sqrt(x);i++){
		if (x%i==0)return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if (a>b)swap(a,b);
		if (b-a==1){
			printf("%lld\n",a*b);
			continue;
		}else if (a==b){
			printf("%lld\n",a);
			continue;
		}else if (b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if (b<=1e4){
			int minn=1e18,k=0;
		    for (int i=0;i<=b;i++){
		    	if ((a+i)*(b+i)/(__gcd(a+i,b+i))<=minn)minn=(a+i)*(b+i)/(__gcd(a+i,b+i)),k=i;
	    	}
			printf("%lld\n",minn);
	    	continue;
		}
		if (b-a<=1e4){
			int minn=1e18,k=0;
		    for (int i=0;i<=b-a;i++){
		    	if ((a+i)*(b+i)/(__gcd(a+i,b+i))<=minn)minn=(a+i)*(b+i)/(__gcd(a+i,b+i)),k=i;
	    	}
			printf("%lld\n",minn);
	    	continue;
		}
		if (zs(b-a)){
			int k1=((a-1)/(b-a)+1)*(b-a),k2=((b-1)/(b-a)+1)*(b-a);
			printf("%lld\n",k1*k2/(__gcd(k1,k2)));
		}else{
			int minn=1e18,k=0;
		    for (int i=0;i<=b-a;i++){
		    	if ((a+i)*(b+i)/(__gcd(a+i,b+i))<=minn)minn=(a+i)*(b+i)/(__gcd(a+i,b+i)),k=i;
	    	}
			printf("%lld\n",minn);
		}
	}
	return 0;
}
