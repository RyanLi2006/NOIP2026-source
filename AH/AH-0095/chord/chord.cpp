#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
bool pr(int x){
	if(x==0||x==1) return 0;
	for(int i=2;i<=x/i;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		int tmp=gcd(a,b);
		if(b==a+1){
			printf("%lld\n",a*b);
			continue;
		}if(tmp==a){
			printf("%lld\n",b);
			continue;
		}
		if(pr(b-a)){
			int t1=(b-1)/(b-a)*(b-a);
			int t2=(b*2-a-1)/(b-a)*(b-a);
			printf("%lld\n",t1*t2/(b-a));
			continue;
		}
		int ans=1e18;
		for(int x=0;x<=b-a;x++){
			int m=a+x,n=b+x;
			int t=m*n;
			while(n){
				int r=m%n;
				m=n;
				n=r;
			}
			if(t/m<ans) ans=t/m;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
